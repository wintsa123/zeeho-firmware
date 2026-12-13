// 功能：功能未能确认；可见对 ec_encode_bin 的调用。
// rea decompile_all
// name: ec_laplace_encode
// address: 0x110058
// body: available
// range: 0x110058-0x11013b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1100e4 to 0x105ff0 ec_encode_bin (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110138 to 0x105ff0 ec_encode_bin (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ec_laplace_encode(undefined8 param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = 0;
  uVar6 = *param_2;
  if (uVar6 != 0) {
    uVar2 = (int)uVar6 >> 0x1f;
    uVar1 = uVar2 ^ uVar6 + uVar2;
    uVar6 = 1;
    uVar5 = (0x7fe0 - param_3) * (0x4000 - param_4) >> 0xf;
    uVar4 = param_3;
    if (1 < (int)uVar1 && uVar5 != 0) {
      do {
        uVar6 = uVar6 + 1;
        param_3 = param_3 + uVar5 * 2 + 2;
        uVar5 = uVar5 * 2 * param_4 >> 0xf;
        uVar4 = param_3;
      } while ((uVar5 != 0 && uVar1 != uVar6) && (uVar5 == 0 || (int)uVar6 <= (int)uVar1));
    }
    if (uVar5 == 0) {
      iVar3 = ((int)((0x8000 - uVar4) - uVar2) >> 1) + -1;
      if ((int)(uVar1 - uVar6) < iVar3) {
        iVar3 = uVar1 - uVar6;
      }
      *param_2 = iVar3 + uVar6 + uVar2 ^ uVar2;
      iVar3 = iVar3 * 2 + 1 + uVar2 + uVar4;
      ec_encode_bin(param_1,iVar3,(uint)(iVar3 != 0x8000) + iVar3,0xf);
      return;
    }
    param_3 = uVar5 + 1;
    iVar3 = (~uVar2 & param_3) + uVar4;
  }
  ec_encode_bin(param_1,iVar3,param_3 + iVar3,0xf);
  return;
}

