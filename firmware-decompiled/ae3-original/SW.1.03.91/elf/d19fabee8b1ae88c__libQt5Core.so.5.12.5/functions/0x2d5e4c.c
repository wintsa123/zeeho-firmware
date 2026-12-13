// 功能：功能未能确认；可见对 isRegistered 的调用。
// rea decompile_all
// name: QMetaType::save
// address: 0x2d5e4c
// body: available
// range: 0x2d5e4c-0x2d6203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::save(QDataStream&, int, void const*) */

char QMetaType::save(QDataStream *param_1,int param_2,void *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  QByteArray *pQVar3;
  QByteArray *pQVar4;
  QString *pQVar5;
  QString *pQVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  undefined8 local_8;
  
  if ((param_3 == (void *)0x0) || (cVar1 = isRegistered(param_2), cVar1 == '\0'))
  goto switchD_002d5ea4_caseD_0;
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
    goto switchD_002d5ea4_caseD_0;
  case 1:
  case 0x22:
  case 0x25:
  case 0x28:
  case 0x34:
    QDataStream::operator<<(param_1,*(undefined1 *)param_3);
    break;
  case 2:
  case 3:
    QDataStream::operator<<(param_1,*(int *)param_3);
    break;
  case 4:
  case 5:
  case 0x20:
  case 0x23:
    QDataStream::operator<<(param_1,*(longlong *)param_3);
    break;
  case 6:
    QDataStream::operator<<(param_1,*(double *)param_3);
    break;
  case 7:
    ::operator<<(param_1,*(undefined2 *)param_3);
    break;
  case 8:
    FUN_002d87f8(param_1,param_3);
    break;
  case 9:
    QDataStream::operator<<
              (param_1,*(int *)(*(long *)param_3 + 0xc) - *(int *)(*(long *)param_3 + 8));
    puVar8 = (undefined8 *)FUN_00194410(param_3);
    puVar2 = (undefined8 *)FUN_00194424(param_3);
    for (; puVar2 != puVar8; puVar8 = puVar8 + 1) {
      ::operator<<(param_1,(QVariant *)*puVar8);
    }
    break;
  case 10:
    ::operator<<(param_1,param_3);
    break;
  case 0xb:
    QDataStream::operator<<
              (param_1,*(int *)(*(long *)param_3 + 0xc) - *(int *)(*(long *)param_3 + 8));
    pQVar5 = (QString *)FUN_00194410(param_3);
    pQVar6 = (QString *)FUN_00194424(param_3);
    for (; pQVar5 != pQVar6; pQVar5 = pQVar5 + 8) {
      ::operator<<(param_1,pQVar5);
    }
    break;
  case 0xc:
    ::operator<<(param_1,param_3);
    break;
  case 0xd:
    ::operator<<(param_1,param_3);
    break;
  case 0xe:
    ::operator<<(param_1,param_3);
    break;
  case 0xf:
    ::operator<<(param_1,param_3);
    break;
  case 0x10:
    ::operator<<(param_1,param_3);
    break;
  case 0x11:
    ::operator<<(param_1,param_3);
    break;
  case 0x12:
    ::operator<<(param_1,param_3);
    break;
  case 0x13:
    ::operator<<(param_1,param_3);
    break;
  case 0x14:
    ::operator<<(param_1,param_3);
    break;
  case 0x15:
    ::operator<<(param_1,param_3);
    break;
  case 0x16:
    ::operator<<(param_1,param_3);
    break;
  case 0x17:
    ::operator<<(param_1,param_3);
    break;
  case 0x18:
    ::operator<<(param_1,param_3);
    break;
  case 0x19:
    ::operator<<(param_1,param_3);
    break;
  case 0x1a:
    ::operator<<(param_1,param_3);
    break;
  case 0x1b:
    ::operator<<(param_1,param_3);
    break;
  case 0x1c:
    FUN_002d8870(param_1,param_3);
    break;
  case 0x1d:
    ::operator<<(param_1,param_3);
    break;
  case 0x1e:
    ::operator<<(param_1,param_3);
    break;
  case 0x21:
  case 0x24:
    QDataStream::operator<<(param_1,*(short *)param_3);
    break;
  case 0x26:
    QDataStream::operator<<(param_1,*(float *)param_3);
    break;
  case 0x29:
    ::operator<<(param_1,param_3);
    break;
  case 0x2c:
    ::operator<<(param_1,param_3);
    break;
  case 0x31:
    QDataStream::operator<<
              (param_1,*(int *)(*(long *)param_3 + 0xc) - *(int *)(*(long *)param_3 + 8));
    pQVar3 = (QByteArray *)FUN_00194410(param_3);
    pQVar4 = (QByteArray *)FUN_00194424(param_3);
    for (; pQVar4 != pQVar3; pQVar3 = pQVar3 + 8) {
      ::operator<<(param_1,pQVar3);
    }
    break;
  case 0x33:
    break;
  default:
    lVar7 = FUN_002d446c();
    if (lVar7 != 0) {
      local_8 = FUN_002d45f4();
      FUN_002cc9fc(&local_8);
      puVar8 = (undefined8 *)FUN_002d87e0(lVar7,param_2 + -0x400);
      pcVar9 = (code *)*puVar8;
      FUN_0020d124(&local_8);
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(param_1,param_3);
        return cVar1;
      }
    }
    goto switchD_002d5ea4_caseD_0;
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
      pcVar9 = *(code **)(qMetaTypeGuiHelper + (long)param_2 * 0x40 + -0x1000);
LAB_002d6180:
      (*pcVar9)(param_1,param_3);
      return cVar1;
    }
    goto switchD_002d5ea4_caseD_0;
  case 0x79:
    if (qMetaTypeWidgetsHelper != (undefined8 *)0x0) {
      pcVar9 = (code *)*qMetaTypeWidgetsHelper;
      goto LAB_002d6180;
    }
switchD_002d5ea4_caseD_0:
    cVar1 = '\0';
  }
  return cVar1;
}

