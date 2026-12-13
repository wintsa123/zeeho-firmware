// 功能：功能未能确认；检查条件 param_1 == 0x44。
// rea decompile_all
// name: QMetaType::metaObjectForType
// address: 0x2d4e00
// body: available
// range: 0x2d4e00-0x2d50fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::metaObjectForType(int) */

undefined1 * QMetaType::metaObjectForType(int param_1)

{
  long *plVar1;
  long lVar2;
  undefined1 *puVar3;
  int local_10 [2];
  undefined8 local_8;
  
  local_10[0] = param_1;
  if (param_1 == 0x44) {
    puVar3 = (undefined1 *)FUN_002d3a24(local_10);
    return puVar3;
  }
  if (param_1 < 0x45) {
    if (param_1 == 0x27) {
      return QObject::staticMetaObject;
    }
    if (param_1 < 0x28) {
      if (0x1c < param_1) {
        if (param_1 == 0x1d) {
          return QEasingCurve::staticMetaObject;
        }
        return (undefined1 *)0x0;
      }
      if (0x12 < param_1) {
        return (undefined1 *)0x0;
      }
      if (-1 < param_1) {
        if (param_1 < 0x12) {
          return (undefined1 *)0x0;
        }
        return QLocale::staticMetaObject;
      }
    }
    else {
      if (param_1 < 0x38) {
        if (0x35 < param_1) {
          return (undefined1 *)0x0;
        }
        if (param_1 < 0x35) {
          return (undefined1 *)0x0;
        }
        return QCborValue::staticMetaObject;
      }
      if (param_1 == 0x41) {
        puVar3 = (undefined1 *)FUN_002d3a24(local_10);
        return puVar3;
      }
      if (param_1 < 0x42) {
        if (param_1 == 0x40) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
      }
      else {
        if (param_1 == 0x42) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x43) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
      }
    }
  }
  else {
    if (param_1 == 0x4e) {
      puVar3 = (undefined1 *)FUN_002d3a24(local_10);
      return puVar3;
    }
    if (param_1 < 0x4f) {
      if (param_1 == 0x49) {
        puVar3 = (undefined1 *)FUN_002d3a24(local_10);
        return puVar3;
      }
      if (param_1 < 0x4a) {
        if (param_1 == 0x46) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 < 0x46) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x47) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x48) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
      }
      else {
        if (param_1 == 0x4b) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 < 0x4b) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x4c) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x4d) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
      }
    }
    else {
      if (param_1 == 0x53) {
        puVar3 = (undefined1 *)FUN_002d3a24(local_10);
        return puVar3;
      }
      if (param_1 < 0x54) {
        if (param_1 == 0x50) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 < 0x50) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x51) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x52) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
      }
      else {
        if (param_1 == 0x55) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 < 0x55) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x56) {
          puVar3 = (undefined1 *)FUN_002d3a24(local_10);
          return puVar3;
        }
        if (param_1 == 0x79) {
          if (qMetaTypeWidgetsHelper == 0) {
            return (undefined1 *)0x0;
          }
          return *(undefined1 **)(qMetaTypeWidgetsHelper + 0x28);
        }
      }
    }
  }
  if ((param_1 < 0x400) || (plVar1 = (long *)FUN_002d446c(), plVar1 == (long *)0x0)) {
    return (undefined1 *)0x0;
  }
  local_8 = FUN_002d45f4();
  FUN_002cc9fc(&local_8);
  if (*(int *)(*plVar1 + 4) < param_1 + -0x3ff) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    lVar2 = FUN_002d87e0(plVar1,param_1 + -0x400);
    puVar3 = *(undefined1 **)(lVar2 + 0x28);
  }
  FUN_0020d124(&local_8);
  return puVar3;
}

