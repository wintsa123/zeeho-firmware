// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0069ff28
// address: 0x69ff28
// body: available
// range: 0x69ff28-0x6a00f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0069ff28(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar7 = *(undefined8 **)(param_1 + 0x28);
  FUN_00ed90f4(*puVar7);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar3 = FUN_00efdacc(puVar7,local_18);
  if (lVar3 == 0) goto LAB_006a0060;
  lVar3 = FUN_00ef12dc(lVar3,0);
  lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
  if (lVar3 == 0) goto LAB_006a0060;
  FUN_00ec4f80(param_1);
  FUN_00ed90f4();
  lVar4 = FUN_00efcee8(param_1,"function_metadata",0x11);
  if (((lVar4 != 0) &&
      (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10), lVar4 != 0))
     && (lVar4 = *(long *)(lVar4 + 0x78), lVar4 != 0)) {
    if (*(char *)(lVar4 + 0x18) != '\0') {
      return 0xb;
    }
    if (*(char *)(lVar4 + 0x19) != '\0') {
      return 10;
    }
  }
  piVar6 = *(int **)(lVar3 + 0x18);
  if (*(long *)(lVar3 + 0x10) == 0) {
    if (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
LAB_006a00a4:
      if ((iVar2 == 3) || (iVar2 == 5)) {
        return 0;
      }
      goto LAB_0069fffc;
    }
    piVar5 = *(int **)(lVar3 + 0x20);
    if (((piVar5 != (int *)0x0) || (piVar5 = *(int **)(lVar3 + 0x28), piVar5 != (int *)0x0)) ||
       ((piVar5 = *(int **)(lVar3 + 0x30), piVar5 != (int *)0x0 ||
        (piVar5 = *(int **)(lVar3 + 0x38), piVar5 != (int *)0x0)))) {
      iVar2 = *piVar5;
      goto LAB_006a00a4;
    }
    if (*(int **)(lVar3 + 0x40) != (int *)0x0) {
      iVar2 = **(int **)(lVar3 + 0x40);
      goto LAB_006a00a4;
    }
  }
  else {
LAB_0069fffc:
    if (piVar6 != (int *)0x0) {
      return 6;
    }
  }
  if (*(long *)(lVar3 + 0x20) != 0) {
    return 2;
  }
  if (*(long *)(lVar3 + 0x28) != 0) {
    return 1;
  }
  if (*(long *)(lVar3 + 0x30) != 0) {
    return 4;
  }
  if (*(long *)(lVar3 + 0x38) != 0) {
    return 5;
  }
  if (*(long *)(lVar3 + 0x40) != 0) {
    return 3;
  }
  if (*(long *)(lVar3 + 0x10) != 0) {
    uVar1 = 9;
    if (*(char *)(*(long *)(lVar3 + 0x58) + 2) == '\0') {
      uVar1 = 8;
    }
    return uVar1;
  }
LAB_006a0060:
  auVar8 = FUN_00f0c9c8(param_1);
  if ((auVar8._8_8_ < 7) || (iVar2 = memcmp(auVar8._0_8_,"__entry",7), iVar2 != 0)) {
    return 0xb;
  }
  return 7;
}

