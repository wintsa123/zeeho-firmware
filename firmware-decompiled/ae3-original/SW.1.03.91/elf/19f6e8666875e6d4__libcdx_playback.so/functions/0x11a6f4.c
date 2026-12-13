// 功能：功能未能确认；可见对 VideoRenderCompDestroy、AudioRenderCompDestroy 的调用。
// rea decompile_all
// name: PlayerClear
// address: 0x11a6f4
// body: available
// range: 0x11a6f4-0x11ac3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerClear(Player *pl)

{
  int iVar1;
  Player *pl_local;
  PlayerContext *p;
  int i_1;
  int i;
  
  if (*(int *)(pl + 0x15) == 0) {
    *(undefined4 *)(pl + 0x18) = 1;
    pl[0x19] = (Player)0xffffffffffffffff;
    pl[0x1a] = (Player)0xffffffffffffffff;
    *(undefined4 *)(pl + 0x2b) = 0;
    *(undefined4 *)((long)pl + 0x15c) = 0;
    *(undefined4 *)(pl + 0x2c) = 0;
    *(undefined4 *)(pl + 0x5a) = 0;
    *(undefined4 *)((long)pl + 0x2d4) = 0;
    *(undefined4 *)(pl + 0x5b) = 0;
    *(undefined4 *)(pl + 0x4c) = 0;
    *(undefined4 *)((long)pl + 0x264) = 0;
    *(undefined4 *)(pl + 0x4d) = 0;
    *(undefined4 *)((long)pl + 0x26c) = 0;
    if (pl[9] != (Player)0x0) {
      VideoRenderCompDestroy(pl[9]);
      pl[9] = (Player)0x0;
    }
    if (pl[10] != (Player)0x0) {
      AudioRenderCompDestroy(pl[10]);
      pl[10] = (Player)0x0;
    }
    if (pl[0xb] != (Player)0x0) {
      SubtitleRenderCompDestroy(pl[0xb]);
      pl[0xb] = (Player)0x0;
    }
    if (pl[0xc] != (Player)0x0) {
      VideoDecCompDestroy(pl[0xc]);
      pl[0xc] = (Player)0x0;
    }
    if (pl[0xd] != (Player)0x0) {
      AudioDecCompDestroy(pl[0xd]);
      pl[0xd] = (Player)0x0;
    }
    if (pl[0xe] != (Player)0x0) {
      SubtitleDecCompDestroy(pl[0xe]);
      pl[0xe] = (Player)0x0;
    }
    *(undefined4 *)(pl + 0x18) = 0;
    if (pl[0x10] != (Player)0x0) {
      BitrateEstimaterDestroy(pl[0x10]);
      pl[0x10] = (Player)0x0;
    }
    if (pl[0x11] != (Player)0x0) {
      BitrateEstimaterDestroy(pl[0x11]);
      pl[0x11] = (Player)0x0;
    }
    if (pl[0x12] != (Player)0x0) {
      FramerateEstimaterDestroy(pl[0x12]);
      pl[0x12] = (Player)0x0;
    }
    if (pl[0xf] != (Player)0x0) {
      (**(code **)((long)pl[0xf] + 0x30))(pl[0xf]);
      (**(code **)((long)pl[0xf] + 0x10))(pl[0xf],0);
    }
    if (*pl != (Player)0x0) {
      if ((*(long *)((long)*pl + 0x20) != 0) && (0 < *(int *)((long)*pl + 0x1c))) {
        free(*(void **)((long)*pl + 0x20));
        *(undefined8 *)((long)*pl + 0x20) = 0;
        *(undefined4 *)((long)*pl + 0x1c) = 0;
      }
      free(*pl);
      *pl = (Player)0x0;
    }
    if ((pl[1] != (Player)0x0) && (0 < *(int *)(pl + 3))) {
      for (i = 0; i < *(int *)(pl + 3); i = i + 1) {
        if ((*(long *)((long)pl[1] + (long)i * 0x98 + 0x70) != 0) &&
           (0 < *(int *)((long)pl[1] + (long)i * 0x98 + 0x68))) {
          free(*(void **)((long)pl[1] + (long)i * 0x98 + 0x70));
          *(undefined8 *)((long)pl[1] + (long)i * 0x98 + 0x70) = 0;
          *(undefined4 *)((long)pl[1] + (long)i * 0x98 + 0x68) = 0;
        }
      }
      free(pl[1]);
      pl[1] = (Player)0x0;
    }
    if ((pl[2] != (Player)0x0) && (0 < *(int *)(pl + 4))) {
      for (i_1 = 0; i_1 < *(int *)(pl + 4); i_1 = i_1 + 1) {
        if (*(long *)((long)pl[2] + (long)i_1 * 0x110 + 0x48) != 0) {
          free(*(void **)((long)pl[2] + (long)i_1 * 0x110 + 0x48));
          *(undefined8 *)((long)pl[2] + (long)i_1 * 0x110 + 0x48) = 0;
        }
        if ((*(long *)((long)pl[2] + (long)i_1 * 0x110 + 0x108) != 0) &&
           (0 < *(int *)((long)pl[2] + (long)i_1 * 0x110 + 0x100))) {
          free(*(void **)((long)pl[2] + (long)i_1 * 0x110 + 0x108));
          *(undefined8 *)((long)pl[2] + (long)i_1 * 0x110 + 0x108) = 0;
          *(undefined4 *)((long)pl[2] + (long)i_1 * 0x110 + 0x100) = 0;
        }
      }
      free(pl[2]);
      pl[2] = (Player)0x0;
    }
    iVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid clear operation, player is not in stopped status.\x1b[0m\n"
             ,_usleep,"awplayer","PlayerClear",0x432);
    }
    iVar1 = -1;
  }
  return iVar1;
}

