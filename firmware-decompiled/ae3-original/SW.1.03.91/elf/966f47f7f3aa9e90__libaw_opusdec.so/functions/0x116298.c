// 功能：功能未能确认；可见对 opus_custom_decoder_ctl、silk_InitDecoder 的调用。
// rea decompile_all
// name: opus_decoder_ctl
// address: 0x116298
// body: available
// range: 0x116298-0x116313 inclusive
// range: 0x116318-0x116333 inclusive
// range: 0x116338-0x11646b inclusive
// range: 0x116470-0x11653b inclusive
// range: 0x116540-0x11655b inclusive
// range: 0x116560-0x11657b inclusive
// range: 0x116580-0x11659b inclusive
// range: 0x1165a0-0x1165bb inclusive
// range: 0x1165c0-0x1165db inclusive
// range: 0x1165e0-0x1165fb inclusive
// range: 0x116600-0x11661b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001164bc) */
/* WARNING: Removing unreachable block (ram,0x0011647c) */
/* WARNING: Removing unreachable block (ram,0x0011643c) */
/* WARNING: Removing unreachable block (ram,0x00116404) */
/* WARNING: Removing unreachable block (ram,0x001163cc) */
/* WARNING: Removing unreachable block (ram,0x00116344) */
/* WARNING: Removing unreachable block (ram,0x001164f4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00116488 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 opus_decoder_ctl(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *local_30;
  
  iVar1 = param_1[1];
  switch(param_2) {
  case 0xfa9:
    if (local_30 != (int *)0x0) {
      *local_30 = param_1[0xc];
      return 0;
    }
    break;
  default:
    return 0xfffffffb;
  case 0xfbc:
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    opus_custom_decoder_ctl((long)param_1 + (long)*param_1,0xfbc);
    silk_InitDecoder((long)param_1 + (long)iVar1);
    param_1[0xb] = param_1[2];
    param_1[0xf] = param_1[3] / 400;
    return 0;
  case 0xfbd:
    if (local_30 != (int *)0x0) {
      *local_30 = param_1[3];
      return 0;
    }
    break;
  case 0xfbf:
    if (local_30 != (int *)0x0) {
      *local_30 = param_1[0x12];
      return 0;
    }
    break;
  case 0xfc1:
    if (local_30 != (int *)0x0) {
      if (param_1[0xe] == 0x3ea) {
        opus_custom_decoder_ctl((long)param_1 + (long)*param_1,0xfc1);
        return 0;
      }
      *local_30 = param_1[9];
      return 0;
    }
    break;
  case 0xfc2:
    if ((int)local_30 + 0x8000U < 0x10000) {
      param_1[10] = (int)local_30;
      return 0;
    }
    break;
  case 0xfc7:
    if (local_30 != (int *)0x0) {
      *local_30 = param_1[0x11];
      return 0;
    }
    break;
  case 0xfcd:
    if (local_30 != (int *)0x0) {
      *local_30 = param_1[10];
      return 0;
    }
  }
  return 0xffffffff;
}

