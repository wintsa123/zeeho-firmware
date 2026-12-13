// 功能：功能未能确认；可见对 QByteArray::endsWith、QByteArray::startsWith 的调用。
// rea decompile_all
// name: FUN_0019f548
// address: 0x19f548
// body: available
// range: 0x19f548-0x19f95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0019f548(long *param_1,QByteArray *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 local_8;
  
  iVar4 = *(int *)(*(long *)param_2 + 4);
  if (iVar4 == 0) {
    *param_1 = *(long *)param_2;
    goto LAB_0019f574;
  }
  cVar2 = QByteArray::endsWith(param_2,']');
  if (((cVar2 != '\0') && (cVar2 = QByteArray::startsWith(param_2,'+'), cVar2 == '\0')) &&
     (cVar2 = QByteArray::startsWith(param_2,'-'), cVar2 == '\0')) {
    iVar4 = iVar4 + -1;
    while (iVar4 = iVar4 + -1, iVar4 != 0) {
      cVar2 = FUN_001a24b8(param_2,iVar4);
      if (cVar2 == '[') {
        QByteArray::truncate(param_2,iVar4);
      }
    }
  }
  QByteArray::replace(param_2,"operator ",9,"operator",8);
  while (iVar4 = QByteArray::lastIndexOf(param_2,')',-1), iVar4 != -1) {
    iVar5 = 1;
    while (iVar8 = iVar4 + -1, iVar8 != 0 && iVar5 != 0) {
      cVar2 = FUN_001a24b8(param_2,iVar8);
      iVar4 = iVar8;
      if (cVar2 == ')') {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar5 = iVar5 - (uint)(cVar2 == '(');
      }
    }
    if (iVar5 != 0) break;
    QByteArray::truncate(param_2,iVar4);
    cVar2 = FUN_001a24b8(param_2,iVar8);
    if ((cVar2 != ')') ||
       (iVar5 = QByteArray::indexOf(param_2,"operator()",0), iVar4 + -10 == iVar5)) {
      if (-1 < iVar8) {
        bVar3 = FUN_001a24b8(param_2,iVar8);
        if (bVar3 == 0x3c) {
          pcVar7 = "operator<";
LAB_0019f7c8:
          iVar5 = QByteArray::indexOf(param_2,pcVar7,0);
          iVar8 = iVar8 - (uint)(iVar4 + -9 == iVar5);
        }
        else if (bVar3 < 0x3d) {
          if (bVar3 == 0x29) {
            iVar5 = QByteArray::indexOf(param_2,"operator()",0);
            bVar1 = iVar4 + -10 == iVar5;
LAB_0019f7b0:
            if (bVar1) goto LAB_0019f808;
          }
        }
        else if (bVar3 == 0x3d) {
          iVar5 = QByteArray::indexOf(param_2,"operator<=",0);
          if (iVar4 + -10 != iVar5) {
            iVar5 = QByteArray::indexOf(param_2,"operator>=",0);
            bVar1 = iVar4 + -10 == iVar5;
            goto LAB_0019f7b0;
          }
LAB_0019f808:
          iVar8 = iVar4 + -3;
        }
        else if (bVar3 == 0x3e) {
          pcVar7 = "operator>";
          goto LAB_0019f7c8;
        }
      }
      iVar5 = 0;
      iVar4 = 0;
      goto LAB_0019f73c;
    }
    iVar4 = QByteArray::indexOf(param_2,'(',0);
    QByteArray::remove(param_2,0,iVar4);
    QByteArray::chop(param_2,1);
  }
  goto LAB_0019f644;
LAB_0019f73c:
  if (iVar8 < 0) goto LAB_0019f870;
  if ((iVar4 >= 0 && iVar5 < 0) != iVar4 < 0) goto LAB_0019f644;
  cVar2 = FUN_001a24b8(param_2,iVar8);
  if (cVar2 == ')') {
    iVar4 = iVar4 + 1;
  }
  else if (cVar2 == '(') {
    iVar4 = iVar4 + -1;
  }
  else if (cVar2 == '>') {
    iVar5 = iVar5 + 1;
  }
  else if (cVar2 == '<') {
    iVar5 = iVar5 + -1;
  }
  else if (cVar2 == ' ' && iVar5 == 0) {
    if (iVar4 == 0) goto LAB_0019f870;
    iVar5 = 0;
  }
  iVar8 = iVar8 + -1;
  goto LAB_0019f73c;
LAB_0019f870:
  iVar8 = iVar8 + 1;
  while( true ) {
    QByteArray::mid((int)param_2,iVar8);
    uVar6 = *(undefined8 *)param_2;
    *(undefined8 *)param_2 = local_8;
    local_8 = uVar6;
    FUN_00198484(&local_8);
    cVar2 = FUN_001a24b8(param_2,0);
    if ((cVar2 != '*') && (cVar2 != '&')) break;
    iVar8 = 1;
  }
  while ((iVar4 = QByteArray::lastIndexOf(param_2,'>',-1), iVar4 != -1 &&
         (iVar5 = QByteArray::indexOf(param_2,'<',0), iVar5 != -1))) {
    iVar5 = 1;
    iVar8 = iVar4;
    while (iVar9 = iVar8 + -1, iVar9 != 0 && iVar5 != 0) {
      cVar2 = FUN_001a24b8(param_2,iVar9);
      iVar8 = iVar9;
      if (cVar2 == '>') {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar5 = iVar5 - (uint)(cVar2 == '<');
      }
    }
    QByteArray::remove(param_2,iVar8,iVar4 - iVar9);
  }
LAB_0019f644:
  *param_1 = *(long *)param_2;
LAB_0019f574:
  *(undefined4 **)param_2 = &QArrayData::shared_null;
  return param_1;
}

