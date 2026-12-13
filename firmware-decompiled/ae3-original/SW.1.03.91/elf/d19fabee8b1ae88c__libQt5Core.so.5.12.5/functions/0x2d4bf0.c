// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: QMetaType::typeFlags
// address: 0x2d4bf0
// body: available
// range: 0x2d4bf0-0x2d4dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::typeFlags(int) */

undefined4 QMetaType::typeFlags(int param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  int local_10 [2];
  undefined8 local_8;
  
  local_10[0] = param_1;
  switch(param_1) {
  case 0:
  case 0x2b:
    return 0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
    return 4;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x29:
  case 0x2a:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x36:
  case 0x37:
    return 7;
  case 0x12:
  case 0x1d:
  case 0x35:
    return 0x207;
  case 0x27:
    return 0xc;
  case 0x33:
    return 3;
  case 0x34:
    return 0x14;
  default:
    if (param_1 < 0x400) {
      return 0;
    }
    plVar2 = (long *)FUN_002d446c();
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    local_8 = FUN_002d45f4();
    FUN_002cc9fc(&local_8);
    if (*(int *)(*plVar2 + 4) < param_1 + -0x3ff) {
      uVar1 = 0;
    }
    else {
      lVar3 = FUN_002d87e0(plVar2,param_1 + -0x400);
      uVar1 = *(undefined4 *)(lVar3 + 0x24);
    }
    FUN_0020d124(&local_8);
    return uVar1;
  case 0x40:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x41:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x42:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x43:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x44:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x45:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x46:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x47:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x48:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x49:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x4a:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x4b:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x4c:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x4d:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x4e:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x4f:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x50:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x51:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x52:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x53:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x54:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x55:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x56:
    uVar1 = FUN_002d39f4(local_10);
    break;
  case 0x79:
    if (qMetaTypeWidgetsHelper == 0) {
      return 0;
    }
    return *(undefined4 *)(qMetaTypeWidgetsHelper + 0x24);
  }
  return uVar1;
}

