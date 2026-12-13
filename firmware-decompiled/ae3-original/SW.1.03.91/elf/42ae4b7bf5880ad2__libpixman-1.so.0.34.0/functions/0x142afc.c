// 功能：功能未能确认；可见对 pixman_edge_step 的调用。
// rea decompile_all
// name: pixman_edge_init
// address: 0x142afc
// body: available
// range: 0x142afc-0x142c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142be4 to 0x1080c0 pixman_edge_step (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_edge_init(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  param_7 = param_7 - param_5;
  *param_1 = param_4;
  param_1[1] = 0;
  param_1[4] = param_7;
  param_1[5] = 0;
  if (param_7 != 0) {
    param_6 = param_6 - param_4;
    if (param_6 < 0) {
      param_1[3] = -1;
      iVar3 = 0;
      if (param_7 != 0) {
        iVar3 = -param_6 / param_7;
      }
      param_1[2] = -iVar3;
      param_1[5] = -param_6 - iVar3 * param_7;
    }
    else {
      param_1[3] = 1;
      iVar3 = 0;
      if (param_7 != 0) {
        iVar3 = param_6 / param_7;
      }
      param_1[1] = -param_7;
      param_1[2] = iVar3;
      param_1[5] = param_6 - iVar3 * param_7;
    }
    if (param_2 == 1) {
      iVar3 = 0x10000;
    }
    else {
      iVar4 = (1 << (ulong)(param_2 / 2 & 0x1f)) + -1;
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = 0x10000 / iVar4;
      }
    }
    lVar5 = (long)iVar3 * (long)param_1[5];
    iVar4 = iVar3 * param_1[2];
    if (0 < lVar5) {
      iVar1 = param_1[4];
      iVar2 = 0;
      if ((long)iVar1 != 0) {
        iVar2 = (int)(lVar5 / (long)iVar1);
      }
      lVar5 = lVar5 - (long)iVar1 * (long)iVar2;
      iVar4 = iVar4 + param_1[3] * iVar2;
    }
    param_1[6] = iVar4;
    param_1[8] = (int)lVar5;
    if (param_2 == 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = (1 << (ulong)(param_2 / 2 & 0x1f)) + -2;
    }
    iVar3 = 0x10000 - iVar3 * iVar4;
    lVar5 = (long)param_1[5] * (long)iVar3;
    iVar3 = iVar3 * param_1[2];
    if (0 < lVar5) {
      iVar4 = param_1[4];
      iVar1 = 0;
      if ((long)iVar4 != 0) {
        iVar1 = (int)(lVar5 / (long)iVar4);
      }
      lVar5 = lVar5 - (long)iVar4 * (long)iVar1;
      iVar3 = iVar3 + param_1[3] * iVar1;
    }
    param_1[7] = iVar3;
    param_1[9] = (int)lVar5;
  }
  pixman_edge_step(param_1,param_3 - param_5);
  return;
}

