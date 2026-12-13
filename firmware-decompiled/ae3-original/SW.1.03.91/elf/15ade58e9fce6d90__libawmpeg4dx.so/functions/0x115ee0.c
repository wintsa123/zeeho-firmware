// 功能：功能未能确认。
// rea decompile_all
// name: Mp4Wmv2SetSkipFlags
// address: 0x115ee0
// body: available
// range: 0x115ee0-0x116157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Wmv2SetSkipFlags(Mp4Divx311DecState *MP4State)

{
  Mp4Divx311DecState *MP4State_local;
  u32 utemp3;
  u32 utemp2;
  u32 utemp1;
  u32 utemp0;
  int j;
  int i;
  
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xe0) = 0x10000;
  for (i = 0; i < MP4State->mb_height; i = i + 1) {
    utemp3 = 0;
    utemp2 = 0;
    utemp1 = 0;
    utemp0 = 0;
    for (j = 0; j < MP4State->mb_width; j = j + 1) {
      if (j < 0x20) {
        utemp0 = utemp0 | MP4State->pDivx311Inf->mb_skip[MP4State->mb_width * i + j] <<
                          (ulong)(j & 0x1f);
      }
      else if (j < 0x40) {
        utemp1 = utemp1 | MP4State->pDivx311Inf->mb_skip[MP4State->mb_width * i + j] <<
                          (ulong)(j - 0x20U & 0x1f);
      }
      else if (j < 0x60) {
        utemp2 = utemp2 | MP4State->pDivx311Inf->mb_skip[MP4State->mb_width * i + j] <<
                          (ulong)(j - 0x40U & 0x1f);
      }
      else {
        utemp3 = utemp3 | MP4State->pDivx311Inf->mb_skip[MP4State->mb_width * i + j] <<
                          (ulong)(j - 0x60U & 0x1f);
      }
    }
    *(u32 *)(_nMp4BaseMpegRegisterAddr + 0xe4) = utemp0;
    *(u32 *)(_nMp4BaseMpegRegisterAddr + 0xe4) = utemp1;
    *(u32 *)(_nMp4BaseMpegRegisterAddr + 0xe4) = utemp2;
    *(u32 *)(_nMp4BaseMpegRegisterAddr + 0xe4) = utemp3;
  }
  return;
}

