// 功能：功能未能确认；函数体调用了 FUN_00ed90f4、FUN_00efdacc。
// rea decompile_all
// name: FUN_0079304c
// address: 0x79304c
// body: available
// range: 0x79304c-0x7931c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0079304c(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar7 = *(undefined8 **)(param_2 + 0x28);
  FUN_00ed90f4(*puVar7);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar2 = FUN_00efdacc(puVar7,local_18);
  if (lVar2 == 0) goto LAB_00793160;
  lVar2 = FUN_00ef12dc(lVar2,0);
  lVar2 = *(long *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8) + 0x10);
  if (lVar2 == 0) goto LAB_00793160;
  FUN_00ec4f80(param_2);
  FUN_00ed90f4();
  lVar3 = FUN_00efcee8(param_2,"function_metadata",0x11);
  if (((lVar3 != 0) &&
      (lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10), lVar3 != 0))
     && (lVar3 = *(long *)(lVar3 + 0x78), lVar3 != 0)) {
    if (*(char *)(lVar3 + 0x18) != '\0') {
      return 0;
    }
    if (*(char *)(lVar3 + 0x19) != '\0') {
      return 0;
    }
  }
  piVar4 = *(int **)(lVar2 + 0x18);
  if (*(long *)(lVar2 + 0x10) == 0) {
    if (piVar4 != (int *)0x0) {
      iVar5 = *piVar4;
LAB_00793174:
      if (iVar5 == 3) {
        return 0;
      }
      if (iVar5 == 5) {
        return 0;
      }
      goto joined_r0x00793184;
    }
    piVar6 = *(int **)(lVar2 + 0x20);
    if (((piVar6 != (int *)0x0) || (piVar6 = *(int **)(lVar2 + 0x28), piVar6 != (int *)0x0)) ||
       ((piVar6 = *(int **)(lVar2 + 0x30), piVar6 != (int *)0x0 ||
        (piVar6 = *(int **)(lVar2 + 0x38), piVar6 != (int *)0x0)))) {
      iVar5 = *piVar6;
      goto LAB_00793174;
    }
    if (*(int **)(lVar2 + 0x40) != (int *)0x0) {
      iVar5 = **(int **)(lVar2 + 0x40);
      goto LAB_00793174;
    }
  }
  else {
joined_r0x00793184:
    if (piVar4 != (int *)0x0) {
      return 0;
    }
  }
  if (*(long *)(lVar2 + 0x20) != 0) {
    uVar1 = FUN_0079203c(param_1,param_2);
    return uVar1;
  }
  if (*(long *)(lVar2 + 0x28) != 0) {
    return 0;
  }
  if (*(long *)(lVar2 + 0x30) != 0) {
    return 0;
  }
  if (*(long *)(lVar2 + 0x38) != 0) {
    return 0;
  }
  if (*(long *)(lVar2 + 0x40) != 0) {
    return 0;
  }
  if (*(long *)(lVar2 + 0x10) != 0) {
    return 0;
  }
LAB_00793160:
  FUN_00f0c9c8(param_2);
  return 0;
}

