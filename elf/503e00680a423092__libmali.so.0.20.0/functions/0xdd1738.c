// 功能：功能未能确认；检查 *puVar7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd1738
// address: 0xdd1738
// body: available
// range: 0xdd1738-0xdd18ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00dd1738(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  long *local_28;
  long local_20;
  ulong local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_10 = *param_2;
  local_8 = param_2[1] & 0xfffffffffffffff8;
  lVar3 = FUN_00dd1634(*param_1,&local_10);
  puVar7 = (uint *)*param_1;
  local_20 = *param_3;
  iVar1 = *(int *)(lVar3 + 0x10);
  local_18 = param_3[1] & 0xfffffffffffffff8;
  cVar2 = FUN_00dd0758(puVar7,&local_20,&local_28);
  if (cVar2 != '\0') {
    return (int)local_28[2] < iVar1;
  }
  iVar6 = (*puVar7 >> 1) + 1;
  if ((*puVar7 & 1) == 0) {
    uVar4 = puVar7[4];
    uVar5 = uVar4 * 3;
  }
  else {
    uVar5 = 0xc;
    uVar4 = 4;
  }
  if ((uint)(iVar6 * 4) < uVar5) {
    if (uVar4 >> 3 < uVar4 - (iVar6 + puVar7[1])) goto LAB_00dd1808;
  }
  else {
    uVar4 = uVar4 * 2;
  }
  FUN_00dd13b4(puVar7,uVar4);
  FUN_00dd0758(puVar7,&local_20,&local_28);
  iVar6 = (*puVar7 >> 1) + 1;
LAB_00dd1808:
  *puVar7 = *puVar7 & 1 | iVar6 << 1;
  if ((*local_28 != -8) || (local_28[1] != -8)) {
    puVar7[1] = puVar7[1] - 1;
  }
  *local_28 = local_20;
  *(undefined4 *)(local_28 + 2) = 0;
  local_28[1] = local_18;
  return 0 < iVar1;
}

