// 功能：功能未能确认；检查 uVar1 与掩码 0xc00000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0013e8d0
// address: 0x13e8d0
// body: available
// range: 0x13e8d0-0x13e953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013e8d0(double param_1,double param_2,int param_3,double *param_4)

{
  ulong uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) == 0) {
    *param_4 = param_2 / param_1;
    if (param_3 < 2) {
      return;
    }
  }
  else {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
    *param_4 = param_2 / param_1;
    if (param_3 < 2) goto LAB_0013e94c;
  }
  dVar5 = param_2 / param_1;
  iVar2 = 1;
  dVar6 = param_1;
  do {
    dVar4 = (double)iVar2;
    iVar2 = iVar2 + 1;
    dVar4 = dVar4 + param_1;
    dVar3 = dVar4 * dVar6;
    dVar5 = (dVar4 * dVar6 - dVar3) / dVar3 + param_2 / dVar4 + dVar5;
    dVar6 = dVar3;
  } while (param_3 != iVar2);
  *param_4 = dVar5;
  if ((uVar1 & 0xc00000) == 0) {
    return;
  }
LAB_0013e94c:
  fpcr = uVar1;
  return;
}

