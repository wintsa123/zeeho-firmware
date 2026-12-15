// 功能：功能未能确认；检查条件 param_1 < 0x5e。
// rea decompile_all
// name: FUN_0021768c
// address: 0x21768c
// body: available
// range: 0x21768c-0x2179a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0021768c(uint param_1)

{
  if (param_1 < 0x5e) {
    if (0x5b < param_1) {
LAB_00217864:
      return "QTabletEvent";
    }
    if (param_1 == 0x12) {
      return "QHideEvent";
    }
    if (param_1 < 0x13) {
      if (param_1 < 10) {
        if (7 < param_1) {
LAB_00217864:
          return "QFocusEvent";
        }
        if (5 < param_1) {
LAB_00217864:
          return "QKeyEvent";
        }
        if (1 < param_1) goto LAB_00217864;
        if (param_1 == 1) {
          return "QTimerEvent";
        }
      }
      else {
        if (param_1 == 0xd) {
          return "QMoveEvent";
        }
        if (param_1 < 0xe) {
          if (param_1 == 10) {
            return "QEnterEvent";
          }
          if (param_1 == 0xc) {
            return "QPaintEvent";
          }
        }
        else {
          if (param_1 == 0xe) {
            return "QResizeEvent";
          }
          if (param_1 == 0x11) {
            return "QShowEvent";
          }
        }
      }
    }
    else {
      if (param_1 == 0x3d) {
        return "QDragMoveEvent";
      }
      if (param_1 < 0x3e) {
        if (param_1 == 0x1f) {
          return "QWheelEvent";
        }
        if (param_1 < 0x20) {
          if (param_1 == 0x13) {
            return "QCloseEvent";
          }
          if (param_1 == 0x17) goto LAB_00217864;
        }
        else {
          if (param_1 == 0x33) goto LAB_00217864;
          if (param_1 == 0x3c) {
            return "QDragEnterEvent";
          }
        }
      }
      else if (param_1 < 0x46) {
        if (0x43 < param_1) {
LAB_00217864:
          return "QChildEvent";
        }
        if (param_1 == 0x3f) {
          return "QDropEvent";
        }
      }
      else {
        if (param_1 == 0x53) {
          return "QInputMethodEvent";
        }
        if (param_1 == 0x57) goto LAB_00217864;
        if (param_1 == 0x47) goto LAB_00217864;
      }
    }
  }
  else if (param_1 < 0xa9) {
    if (0x9e < param_1) {
      return "QGraphicsSceneEvent";
    }
    if (param_1 == 0x74) {
      return "QFileOpenEvent";
    }
    if (param_1 < 0x75) {
      if (param_1 == 0x70) {
        return "QStatusTipEvent";
      }
      if (0x70 < param_1) {
        return "QActionEvent";
      }
      if (param_1 == 0x69) {
        return "QWindowStateChangeEvent";
      }
      if (param_1 == 0x6e) {
        return "QHelpEvent";
      }
    }
    else if (param_1 < 0x82) {
      if (0x7e < param_1) {
        return "QHoverEvent";
      }
      if (param_1 == 0x75) {
        return "QShortcutEvent";
      }
    }
    else if (0x9a < param_1) {
      return "QGraphicsSceneMouseEvent";
    }
  }
  else if (param_1 < 0xc5) {
    if (0xc1 < param_1) {
      return "QTouchEvent";
    }
    if (0xaa < param_1) {
      if (param_1 < 0xad) goto LAB_00217864;
      if (param_1 < 0xb1) {
LAB_00217864:
        return "QMouseEvent";
      }
    }
  }
  else {
    if (param_1 == 0xcf) {
      return "QInputMethodQueryEvent";
    }
    if (param_1 < 0xd0) {
      if (param_1 == 0xcc) {
        return "QScrollPrepareEvent";
      }
      if (param_1 == 0xcd) {
        return "QScrollEvent";
      }
    }
    else {
      if (param_1 == 0xd0) {
        return "QScreenOrientationChangeEvent";
      }
      if (param_1 == 0xd9) {
        return "QPlatformSurfaceEvent";
      }
    }
  }
  return "QEvent";
}

