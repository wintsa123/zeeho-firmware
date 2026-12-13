// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00683214
// address: 0x683214
// body: available
// range: 0x683214-0x68330f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00683214(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
    return 0;
  }
  iVar7 = 1;
  lVar6 = 0;
  lVar3 = CONCAT44(*param_2 * 0x25,param_2[1] * 0x25);
  uVar4 = (lVar3 - (lVar3 << 0x20)) - 1;
  uVar4 = (uVar4 ^ uVar4 >> 0x16) * -0x1fff - 1;
  uVar4 = (uVar4 ^ uVar4 >> 8) * 9;
  uVar4 = (uVar4 ^ uVar4 >> 0xf) * -0x7ffffff - 1;
  uVar2 = (uint)uVar4 ^ (uint)(uVar4 >> 0x1f);
  while( true ) {
    uVar2 = (int)param_1[2] - 1U & uVar2;
    lVar5 = (ulong)uVar2 * 0xc;
    lVar3 = *param_1 + lVar5;
    iVar1 = *(int *)(*param_1 + lVar5);
    if ((iVar1 == *param_2) && (*(int *)(lVar3 + 4) == param_2[1])) break;
    if (iVar1 == -1) {
      if (*(int *)(lVar3 + 4) == -1) {
        if (lVar6 == 0) {
          lVar6 = lVar3;
        }
        *param_3 = lVar6;
        return 0;
      }
    }
    else if (((iVar1 == -2) && (*(int *)(lVar3 + 4) == -2)) && (lVar6 == 0)) {
      lVar6 = lVar3;
    }
    uVar2 = iVar7 + uVar2;
    iVar7 = iVar7 + 1;
  }
  *param_3 = lVar3;
  return 1;
}

