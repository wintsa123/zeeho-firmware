// 功能：功能未能确认；可见对 JpegFirstMarker、JpegNextMarker 的调用。
// rea decompile_all
// name: JpegReadMarkers
// address: 0x1041d4
// body: available
// range: 0x1041d4-0x1043ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegReadMarkers(JpegDec *jpgctx)

{
  byte bVar1;
  s32 sVar2;
  JpegDec *jpgctx_local;
  
  jpgctx->hasDht = 0;
  do {
    if (jpgctx->unreadMarker == '\0') {
      if (jpgctx->sawSOI == '\0') {
        sVar2 = JpegFirstMarker(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
      else {
        sVar2 = JpegNextMarker(jpgctx);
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
          sVar2 = JpegGetSof(jpgctx);
          if (sVar2 == 0) {
            return 0;
          }
        }
      }
      else {
        if (0xcb < bVar1) goto LAB_0010439c;
        if (0xc4 < bVar1) {
          return 1;
        }
        sVar2 = JpegGetDht(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
    }
    else if (bVar1 == 0xdb) {
      sVar2 = JpegGetDqt(jpgctx);
      if (sVar2 == 0) {
        return 0;
      }
    }
    else if (bVar1 < 0xdc) {
      if (bVar1 == 0xd8) {
        sVar2 = JpegGetSoi(jpgctx);
        if (sVar2 == 0) {
          return 0;
        }
      }
      else if (0xd7 < bVar1) {
        if (bVar1 != 0xd9) {
          if (bVar1 != 0xda) {
            return 0;
          }
          sVar2 = JpegGetSos(jpgctx);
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
          sVar2 = JpegGetDri(jpgctx);
          if (sVar2 == 0) {
            return 0;
          }
          goto LAB_001043dc;
        }
      }
      else if (bVar1 != 0xfe) {
        return 0;
      }
LAB_0010439c:
      JpegSkipVariable(jpgctx);
    }
LAB_001043dc:
    jpgctx->unreadMarker = '\0';
  } while( true );
}

