// 功能：功能未能确认；可见对 isRegistered 的调用。
// rea decompile_all
// name: QMetaType::load
// address: 0x2d75f0
// body: available
// range: 0x2d75f0-0x2d7943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::load(QDataStream&, int, void*) */

char QMetaType::load(QDataStream *param_1,int param_2,void *param_3)

{
  char cVar1;
  long lVar2;
  code *pcVar3;
  longlong local_8;
  
  if ((param_3 == (void *)0x0) || (cVar1 = isRegistered(param_2), cVar1 == '\0'))
  goto switchD_002d7648_caseD_0;
  switch(param_2) {
  case 0:
  case 0x1f:
  case 0x27:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x35:
  case 0x36:
  case 0x37:
    goto switchD_002d7648_caseD_0;
  case 1:
    QDataStream::operator>>(param_1,(signed *)&local_8);
    *(bool *)param_3 = local_8._0_1_ != (signed)0x0;
    break;
  case 2:
  case 3:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 4:
  case 5:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 6:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 7:
    ::operator>>(param_1,param_3);
    break;
  case 8:
    FUN_002d9c74(param_1,param_3);
    break;
  case 9:
    FUN_002d99d8(param_1,param_3);
    break;
  case 10:
    ::operator>>(param_1,param_3);
    break;
  case 0xb:
    FUN_002d9afc(param_1,param_3);
    break;
  case 0xc:
    ::operator>>(param_1,param_3);
    break;
  case 0xd:
    ::operator>>(param_1,param_3);
    break;
  case 0xe:
    ::operator>>(param_1,param_3);
    break;
  case 0xf:
    ::operator>>(param_1,param_3);
    break;
  case 0x10:
    ::operator>>(param_1,param_3);
    break;
  case 0x11:
    ::operator>>(param_1,param_3);
    break;
  case 0x12:
    ::operator>>(param_1,param_3);
    break;
  case 0x13:
    ::operator>>(param_1,param_3);
    break;
  case 0x14:
    ::operator>>(param_1,param_3);
    break;
  case 0x15:
    ::operator>>(param_1,param_3);
    break;
  case 0x16:
    ::operator>>(param_1,param_3);
    break;
  case 0x17:
    ::operator>>(param_1,param_3);
    break;
  case 0x18:
    ::operator>>(param_1,param_3);
    break;
  case 0x19:
    ::operator>>(param_1,param_3);
    break;
  case 0x1a:
    ::operator>>(param_1,param_3);
    break;
  case 0x1b:
    ::operator>>(param_1,param_3);
    break;
  case 0x1c:
    FUN_002d9794(param_1,param_3);
    break;
  case 0x1d:
    ::operator>>(param_1,param_3);
    break;
  case 0x1e:
    ::operator>>(param_1,param_3);
    break;
  case 0x20:
  case 0x23:
    QDataStream::operator>>(param_1,&local_8);
    *(longlong *)param_3 = local_8;
    break;
  case 0x21:
  case 0x24:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 0x22:
  case 0x25:
  case 0x28:
  case 0x34:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 0x26:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 0x29:
    ::operator>>(param_1,param_3);
    break;
  case 0x2c:
    ::operator>>(param_1,param_3);
    break;
  case 0x31:
    FUN_002d9f64(param_1,param_3);
    break;
  case 0x33:
    *(undefined8 *)param_3 = 0;
    break;
  default:
    lVar2 = FUN_002d446c();
    if (lVar2 != 0) {
      local_8 = FUN_002d45f4();
      FUN_002cc9fc(&local_8);
      lVar2 = FUN_002d87e0(lVar2,param_2 + -0x400);
      pcVar3 = *(code **)(lVar2 + 8);
      FUN_0020d124(&local_8);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1,param_3);
        return cVar1;
      }
    }
    goto switchD_002d7648_caseD_0;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
    if (qMetaTypeGuiHelper != 0) {
      pcVar3 = *(code **)(qMetaTypeGuiHelper + (long)param_2 * 0x40 + -0xff8);
LAB_002d78c0:
      (*pcVar3)(param_1,param_3);
      return cVar1;
    }
    goto switchD_002d7648_caseD_0;
  case 0x79:
    if (qMetaTypeWidgetsHelper != 0) {
      pcVar3 = *(code **)(qMetaTypeWidgetsHelper + 8);
      goto LAB_002d78c0;
    }
switchD_002d7648_caseD_0:
    cVar1 = '\0';
  }
  return cVar1;
}

