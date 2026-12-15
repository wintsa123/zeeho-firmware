// 功能：功能未能确认；可见对 BIO_printf 的调用。
// rea decompile_all
// name: OPENSSL_LH_node_usage_stats_bio
// address: 0x22c474
// body: available
// range: 0x22c474-0x22c553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22c510 to 0x191318 BIO_printf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OPENSSL_LH_node_usage_stats_bio(long *param_1,BIO *param_2)

{
  int param3;
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong param2;
  ulong param2_00;
  
  param2_00 = 0;
  param2 = 0;
  for (lVar4 = 0; (uint)lVar4 < *(uint *)(param_1 + 3); lVar4 = lVar4 + 1) {
    lVar5 = 0;
    for (lVar6 = *(long *)(*param_1 + lVar4 * 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 8)) {
      lVar5 = lVar5 + 1;
    }
    if (lVar5 != 0) {
      param2_00 = param2_00 + 1;
      param2 = param2 + lVar5;
    }
  }
  BIO_printf(param_2,"%lu nodes used out of %u\n",param2_00,*(uint *)(param_1 + 3));
  iVar3 = BIO_printf(param_2,"%lu items\n",param2);
  if (param2_00 == 0) {
    return iVar3;
  }
  uVar7 = (ulong)*(uint *)(param_1 + 3);
  uVar1 = 0;
  if (param2_00 != 0) {
    uVar1 = param2 / param2_00;
  }
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = param2 / uVar7;
  }
  iVar3 = 0;
  if (param2_00 != 0) {
    iVar3 = (int)(((param2 - uVar1 * param2_00) * 100) / param2_00);
  }
  param3 = 0;
  if (uVar7 != 0) {
    param3 = (int)(((param2 - uVar2 * uVar7) * 100) / uVar7);
  }
  iVar3 = BIO_printf(param_2,"load %d.%02d  actual load %d.%02d\n",(int)uVar2,param3,(int)uVar1,
                     iVar3);
  return iVar3;
}

