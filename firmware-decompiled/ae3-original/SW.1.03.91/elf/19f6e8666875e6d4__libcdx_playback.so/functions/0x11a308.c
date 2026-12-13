// 功能：功能未能确认；可见对 VideoRenderCompPause、AudioRenderCompPause 的调用。
// rea decompile_all
// name: PlayerReset
// address: 0x11a308
// body: available
// range: 0x11a308-0x11a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerReset(Player *pl,int64_t nSeekTimeUs)

{
  int iVar1;
  int64_t nSeekTimeUs_local;
  Player *pl_local;
  PlayerContext *p;
  
  if (*(int *)(pl + 0x15) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid reset operation, should be called under pause status.\x1b[0m\n"
             ,_usleep,"awplayer","PlayerReset",0x3c7);
    }
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(pl + 0x18) = 1;
    if (*(int *)(pl + 0x15) == 1) {
      if (pl[9] != (Player)0x0) {
        VideoRenderCompPause(pl[9]);
      }
      if (pl[10] != (Player)0x0) {
        AudioRenderCompPause(pl[10]);
      }
      if (pl[0xb] != (Player)0x0) {
        SubtitleRenderCompPause(pl[0xb]);
      }
      if (pl[0xc] != (Player)0x0) {
        VideoDecCompPause(pl[0xc]);
      }
      if (pl[0xd] != (Player)0x0) {
        AudioDecCompPause(pl[0xd]);
      }
      if (pl[0xe] != (Player)0x0) {
        SubtitleDecCompPause(pl[0xe]);
      }
    }
    if (pl[0xc] != (Player)0x0) {
      VideoDecCompReset(pl[0xc]);
    }
    if (pl[0xd] != (Player)0x0) {
      AudioDecCompReset(pl[0xd],nSeekTimeUs);
    }
    if (pl[0xe] != (Player)0x0) {
      SubtitleDecCompReset(pl[0xe],nSeekTimeUs);
    }
    if (pl[9] != (Player)0x0) {
      VideoRenderCompReset(pl[9]);
    }
    if (pl[10] != (Player)0x0) {
      AudioRenderCompReset(pl[10]);
    }
    if (pl[0xb] != (Player)0x0) {
      SubtitleRenderCompReset(pl[0xb]);
    }
    (**(code **)((long)pl[0xf] + 0x30))(pl[0xf]);
    (**(code **)((long)pl[0xf] + 0x10))(pl[0xf],0);
    pl[0x19] = (Player)0xffffffffffffffff;
    pl[0x1a] = (Player)0xffffffffffffffff;
    *(undefined4 *)(pl + 0x2b) = 0;
    *(undefined4 *)((long)pl + 0x15c) = 0;
    *(undefined4 *)(pl + 0x2c) = 0;
    pl[0x23] = (Player)0x0;
    pl[0x26] = (Player)0xffffffffffffffff;
    pl[0x27] = (Player)0xffffffffffffffff;
    *(undefined4 *)(pl + 0x28) = 0;
    pl[0x29] = (Player)0xffffffffffffffff;
    *(undefined4 *)(pl + 0x5a) = 0;
    *(undefined4 *)((long)pl + 0x2d4) = 0;
    *(undefined4 *)(pl + 0x5b) = 0;
    pl[0x5e] = (Player)0x0;
    pl[0x5f] = (Player)0x0;
    pl[0x60] = (Player)0x0;
    pl[0x61] = (Player)0x0;
    pl[0x1b] = (Player)0xffffffffffffffff;
    pl[0x1c] = (Player)nSeekTimeUs;
    if (pl[0x10] != (Player)0x0) {
      BitrateEstimaterReset(pl[0x10]);
    }
    if (pl[0x11] != (Player)0x0) {
      BitrateEstimaterReset(pl[0x11]);
    }
    if (pl[0x12] != (Player)0x0) {
      FramerateEstimaterReset(pl[0x12]);
    }
    *(undefined4 *)(pl + 0x18) = 0;
    if (*(int *)(pl + 0x15) == 1) {
      if (pl[9] != (Player)0x0) {
        VideoRenderCompStart(pl[9]);
      }
      if (pl[10] != (Player)0x0) {
        AudioRenderCompStart(pl[10]);
      }
      if (pl[0xb] != (Player)0x0) {
        SubtitleRenderCompStart(pl[0xb]);
      }
      if (pl[0xc] != (Player)0x0) {
        VideoDecCompStart(pl[0xc]);
      }
      if (pl[0xd] != (Player)0x0) {
        AudioDecCompStart(pl[0xd]);
      }
      if (pl[0xe] != (Player)0x0) {
        SubtitleDecCompStart(pl[0xe]);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

