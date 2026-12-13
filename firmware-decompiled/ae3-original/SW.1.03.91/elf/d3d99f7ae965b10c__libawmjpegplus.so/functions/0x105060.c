// 功能：功能未能确认；可见对 JpegFirstMarkerPlus、JpegNextMarkerPlus 的调用。
// rea decompile_all
// name: JpegReadMarkersPlus
// address: 0x105060
// body: available
// range: 0x105060-0x10528f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegReadMarkersPlus(JpegDec *jpgctx)

{
  byte bVar1;
  s32 sVar2;
  JpegDec *jpgctx_local;
  
  jpgctx->hasDht = 0;
  do {
    if (jpgctx->unreadMarker == '\0') {
      if (jpgctx->sawSOI == '\0') {
        sVar2 = JpegFirstMarkerPlus(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
      else {
        sVar2 = JpegNextMarkerPlus(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
    }
    bVar1 = jpgctx->unreadMarker;
    if (bVar1 < 0xd0) {
      if (0xcc < bVar1) {
        return 1;
      }
      if (bVar1 < 0xc4) {
        if (0xc1 < bVar1) {
          return 1;
        }
        if (bVar1 != 1) {
          if (bVar1 == 0) {
            return 0;
          }
          if (bVar1 < 0xc0) {
            return 0;
          }
          sVar2 = JpegGetSofPlus(jpgctx);
          if (sVar2 == 0) {
            return 0;
          }
        }
      }
      else {
        if (0xcb < bVar1) goto LAB_00105238;
        if (0xc4 < bVar1) {
          return 1;
        }
        sVar2 = JpegGetDhtPlus(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
    }
    else if (bVar1 == 0xdb) {
      sVar2 = JpegGetDqtPlus(jpgctx);
      if (sVar2 == 0) {
        return 0;
      }
    }
    else if (bVar1 < 0xdc) {
      if (bVar1 == 0xd8) {
        sVar2 = JpegGetSoiPlus(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
      else if (0xd7 < bVar1) {
        if (bVar1 != 0xd9) {
          if (bVar1 != 0xda) {
            return 0;
          }
          sVar2 = JpegGetSosPlus(jpgctx);
          if (sVar2 == 0) {
            return 0;
          }
        }
        jpgctx->unreadMarker = '\0';
        return 2;
      }
    }
    else {
      if (bVar1 < 0xf0) {
        if ((bVar1 < 0xe0) && (bVar1 != 0xdc)) {
          if (bVar1 != 0xdd) {
            return 0;
          }
          sVar2 = JpegGetDriPlus(jpgctx);
          if (sVar2 == 0) {
            return 0;
          }
          goto LAB_00105278;
        }
      }
      else if (bVar1 != 0xfe) {
        return 0;
      }
LAB_00105238:
      JpegSkipVariablePlus(jpgctx);
    }
LAB_00105278:
    jpgctx->unreadMarker = '\0';
  } while( true );
}

