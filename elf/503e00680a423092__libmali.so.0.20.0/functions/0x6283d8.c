// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006283d8
// address: 0x6283d8
// body: available
// range: 0x6283d8-0x6284a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006283d8(byte *param_1,ulong *param_2,long *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  
  if ((*param_1 & 1) == 0) {
    pbVar3 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_3 = 0;
      return 0;
    }
    uVar5 = *(int *)(param_1 + 0x10) - 1;
  }
  else {
    pbVar3 = param_1 + 8;
    uVar5 = 0xff;
  }
  uVar4 = *param_2;
  iVar7 = 1;
  pbVar8 = (byte *)0x0;
  uVar1 = ((uint)(uVar4 >> 9) ^ (uint)(uVar4 >> 4)) + (int)param_2[1];
  while( true ) {
    lVar6 = (ulong)(uVar5 & uVar1) * 0x98;
    pbVar2 = pbVar3 + lVar6;
    if ((uVar4 == *(ulong *)(pbVar3 + lVar6)) && ((int)param_2[1] == *(int *)(pbVar2 + 8))) break;
    if (*(ulong *)(pbVar3 + lVar6) == 0) {
      if (*(int *)(pbVar2 + 8) == -1) {
        if (pbVar8 == (byte *)0x0) {
          pbVar8 = pbVar2;
        }
        *param_3 = (long)pbVar8;
        return 0;
      }
      if ((*(int *)(pbVar2 + 8) == -2) && (pbVar8 == (byte *)0x0)) {
        pbVar8 = pbVar2;
      }
    }
    uVar1 = iVar7 + (uVar5 & uVar1);
    iVar7 = iVar7 + 1;
  }
  *param_3 = (long)pbVar2;
  return 1;
}

