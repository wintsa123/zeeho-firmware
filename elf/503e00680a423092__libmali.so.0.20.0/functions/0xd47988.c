// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d47988
// address: 0xd47988
// body: available
// range: 0xd47988-0xd47b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d47988(undefined8 *param_1,uint *param_2,long *param_3,undefined1 *param_4)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  long *local_8;
  
  cVar1 = FUN_00d472e0(param_2,param_3,&local_8);
  if (cVar1 != '\0') {
    if ((*param_2 & 1) == 0) {
      puVar6 = *(uint **)(param_2 + 2);
      lVar2 = (ulong)param_2[4] * 0x58;
    }
    else {
      puVar6 = param_2 + 2;
      lVar2 = 0x2c0;
    }
    *param_1 = local_8;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = (long)puVar6 + lVar2;
    return param_1;
  }
  iVar5 = (*param_2 >> 1) + 1;
  if ((*param_2 & 1) == 0) {
    uVar3 = param_2[4];
    uVar4 = uVar3 * 3;
  }
  else {
    uVar4 = 0x18;
    uVar3 = 8;
  }
  puVar6 = param_2 + 2;
  if ((uint)(iVar5 * 4) < uVar4) {
    if (uVar3 >> 3 < uVar3 - (iVar5 + param_2[1])) goto LAB_00d47a4c;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00d4777c(param_2,uVar3);
  FUN_00d472e0(param_2,param_3,&local_8);
  iVar5 = (*param_2 >> 1) + 1;
LAB_00d47a4c:
  *param_2 = *param_2 & 1 | iVar5 << 1;
  if ((((((*local_8 != -8) || (local_8[1] != -2)) || (local_8[2] != 0)) ||
       ((local_8[3] != 0 || (local_8[4] != 0)))) ||
      ((local_8[5] != -8 || ((local_8[6] != -2 || (local_8[7] != 0)))))) ||
     ((local_8[8] != 0 || (local_8[9] != 0)))) {
    param_2[1] = param_2[1] - 1;
  }
  lVar2 = param_3[1];
  *local_8 = *param_3;
  local_8[1] = lVar2;
  lVar2 = param_3[3];
  local_8[2] = param_3[2];
  local_8[3] = lVar2;
  local_8[4] = param_3[4];
  lVar2 = param_3[6];
  local_8[5] = param_3[5];
  local_8[6] = lVar2;
  lVar2 = param_3[8];
  local_8[7] = param_3[7];
  local_8[8] = lVar2;
  lVar2 = 0x2c0;
  local_8[9] = param_3[9];
  *(undefined1 *)(local_8 + 10) = *param_4;
  if ((*param_2 & 1) == 0) {
    puVar6 = *(uint **)(param_2 + 2);
    lVar2 = (ulong)param_2[4] * 0x58;
  }
  *param_1 = local_8;
  param_1[1] = (long)puVar6 + lVar2;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

