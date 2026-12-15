// 功能：功能未能确认；函数体调用了 FUN_005d0260、FUN_005d0850。
// rea decompile_all
// name: FUN_005d11e4
// address: 0x5d11e4
// body: available
// range: 0x5d11e4-0x5d13cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d11e4(long param_1,long *param_2,char param_3)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar3 = (undefined8 *)*param_2;
  lVar5 = puVar3[5];
  if ((param_3 == '\0') || (*(char *)(lVar5 + 0xe9) == '\0')) {
LAB_005d1238:
    if ((((*(char *)(lVar5 + 0xaf) == '\0') && (*(int *)(puVar3 + 6) == 1)) &&
        (*(char *)((long)puVar3 + 0x35) != '\0')) &&
       ((param_3 != '\0' && (*(char *)(*(long *)(param_1 + 0x80) + 0xe0) == '\0')))) {
      FUN_005d0260(puVar3);
      goto LAB_005d1284;
    }
  }
  else {
    if (*(char *)(lVar5 + 0xe0) == '\0') {
      if (*(int *)(puVar3 + 6) == 0) {
LAB_005d1220:
        FUN_005d0850(puVar3);
        goto LAB_005d1284;
      }
      goto LAB_005d1238;
    }
    if (*(int *)(puVar3 + 6) != 2) goto LAB_005d1238;
    if (*(char *)((long)puVar3 + 0x35) != '\0') goto LAB_005d1220;
  }
  local_18 = 0;
  local_1c = 2;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0x3000000;
  FUN_00a627bc(*puVar3,&local_20);
LAB_005d1284:
  uVar7 = 1;
  if (1 < *(uint *)(param_2 + 1)) {
    do {
      while( true ) {
        lVar4 = *param_2;
        iVar6 = (int)uVar7;
        lVar5 = lVar4 + uVar7 * 0x40;
        lVar1 = lVar4 + (ulong)(iVar6 - 1) * 0x40;
        iVar2 = *(int *)(lVar1 + 0x30);
        if (iVar2 != *(int *)(lVar5 + 0x30)) break;
        if (iVar2 != 0) {
          if (*(char *)(lVar5 + 0x35) != *(char *)(lVar1 + 0x35)) break;
          if ((*(char *)(lVar5 + 0x35) != '\0') ||
             (*(int *)(lVar1 + 0x38) == *(int *)(lVar5 + 0x38))) goto LAB_005d135c;
          goto LAB_005d12b8;
        }
LAB_005d135c:
        FUN_005d0850();
        uVar7 = (ulong)(iVar6 + 1U);
        if (*(uint *)(param_2 + 1) <= iVar6 + 1U) {
          return;
        }
      }
      if (((*(byte *)(*(long *)(lVar5 + 0x28) + 0xaf) < (*(int *)(lVar5 + 0x30) == 1)) &&
          (*(char *)(lVar5 + 0x35) != '\0')) && (iVar2 == 0)) {
        FUN_005d0260();
      }
      else {
LAB_005d12b8:
        local_18 = 0;
        local_1c = 2;
        local_10 = 0;
        local_8 = 0;
        local_20 = 0x3000000;
        FUN_00a627bc(*(undefined8 *)(lVar4 + uVar7 * 0x40),&local_20);
      }
      uVar7 = (ulong)(iVar6 + 1U);
    } while (iVar6 + 1U < *(uint *)(param_2 + 1));
  }
  return;
}

