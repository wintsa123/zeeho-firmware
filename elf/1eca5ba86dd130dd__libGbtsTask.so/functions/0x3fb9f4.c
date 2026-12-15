// 功能：功能未能确认；可见对 CsrBtCmL2caConftabExtendedFeatures、CsrBtCmL2caConftabMps 的调用。
// rea decompile_all
// name: CsrBtCmL2caConftabFlow
// address: 0x3fb9f4
// body: available
// range: 0x3fb9f4-0x3fbac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fbabc to 0x239e20 CsrBtCmL2caConftabMps (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fbac4 to 0x236240 CsrBtCmL2caConftabExtendedFeatures (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmL2caConftabFlow(long param_1,ushort *param_2,byte *param_3,char param_4)

{
  byte bVar1;
  ushort uVar2;
  
  if (param_3 == (byte *)0x0) {
    CsrBtCmL2caConftabExtendedFeatures(param_1,param_2,0);
    return;
  }
  bVar1 = *param_3;
  *(undefined2 *)(param_1 + (ulong)*param_2 * 2) = 0x12;
  uVar2 = (ushort)bVar1 << 8 | 1;
  if (param_4 == '\0') {
    uVar2 = (ushort)bVar1 << 8;
  }
  *(ushort *)(param_1 + ((ulong)*param_2 + 1) * 2) = uVar2;
  uVar2 = *param_2;
  *param_2 = uVar2 + 2;
  bVar1 = param_3[1];
  *(undefined2 *)(param_1 + (ulong)(ushort)(uVar2 + 2) * 2) = 0x313;
  *(ushort *)(param_1 + ((ulong)*param_2 + 1) * 2) = (ushort)bVar1;
  *(ushort *)(param_1 + ((ulong)*param_2 + 2) * 2) = (ushort)bVar1;
  uVar2 = *param_2;
  *param_2 = uVar2 + 3;
  *(undefined2 *)(param_1 + (ulong)(ushort)(uVar2 + 3) * 2) = 0x315;
  *(undefined2 *)(param_1 + ((ulong)*param_2 + 1) * 2) = 0xff;
  *(undefined2 *)(param_1 + ((ulong)*param_2 + 2) * 2) = 0;
  *param_2 = *param_2 + 3;
  CsrBtCmL2caConftabMps(param_1,param_2,1,*(undefined2 *)(param_3 + 8),*(undefined2 *)(param_3 + 8))
  ;
  return;
}

