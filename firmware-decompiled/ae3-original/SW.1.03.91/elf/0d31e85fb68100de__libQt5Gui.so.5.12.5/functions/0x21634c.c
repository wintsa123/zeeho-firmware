// 功能：读取 QClipboard 的文本。
// rea decompile_all
// name: QClipboard::text
// address: 0x21634c
// body: available
// range: 0x21634c-0x2165fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QClipboard::text(QString&, QClipboard::Mode) const */

undefined8 *
QClipboard::text(undefined8 *param_1_00,QClipboard *param_1,QString *param_3,undefined4 param_4)

{
  char cVar1;
  QString *pQVar2;
  QTextCodec *pQVar3;
  QByteArray *pQVar4;
  undefined4 *puVar5;
  Data *pDVar6;
  int iVar7;
  long lVar8;
  ulong unaff_x24;
  Data *local_38;
  QArrayData *local_30;
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];
  char *local_18;
  undefined4 *local_10;
  QString *local_8;
  
  pQVar2 = (QString *)mimeData(param_1,param_4);
  if (pQVar2 == (QString *)0x0) {
    *param_1_00 = &QArrayData::shared_null;
    return param_1_00;
  }
  (**(code **)(*(long *)pQVar2 + 0x68))(&local_38);
  if (*(int *)(*(long *)param_3 + 4) == 0) {
    cVar1 = QtPrivate::QStringList_contains(&local_38,10,"text/plain",1);
    if (cVar1 == '\0') {
      lVar8 = 0;
      do {
        iVar7 = (int)lVar8;
        if (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8) <= iVar7) goto LAB_00216538;
        unaff_x24 = unaff_x24 & 0xffffffff00000000 | 5;
        cVar1 = QString::startsWith(local_38 + (lVar8 + *(int *)(local_38 + 8)) * 8 + 0x10,unaff_x24
                                    ,"text/",1);
        lVar8 = lVar8 + 1;
      } while (cVar1 == '\0');
      QString::mid((int)local_38 + 0x10 + (*(int *)(local_38 + 8) + iVar7) * 8,5);
      puVar5 = *(undefined4 **)param_3;
      *(undefined4 **)param_3 = local_10;
      local_10 = puVar5;
      FUN_001f37ac(&local_10);
LAB_00216538:
      if (*(int *)(*(long *)param_3 + 4) == 0) goto LAB_00216544;
    }
    else {
      QString::operator=(param_3,5,"plain");
    }
  }
  else {
    local_20[0] = 5;
    local_18 = "text/";
    local_10 = local_20;
    local_8 = param_3;
    FUN_002166b8(auStack_28,&local_10);
    cVar1 = QtPrivate::QStringList_contains(&local_38,auStack_28,1);
    FUN_001f37ac(auStack_28);
    if (cVar1 == '\0') {
LAB_00216544:
      *param_1_00 = &QArrayData::shared_null;
      goto LAB_00216550;
    }
  }
  local_20[0] = 5;
  local_18 = "text/";
  local_10 = local_20;
  local_8 = param_3;
  FUN_002166b8(auStack_28,&local_10);
  QMimeData::data(pQVar2);
  FUN_001f37ac(auStack_28);
  pQVar3 = (QTextCodec *)QTextCodec::codecForMib(0x6a);
  cVar1 = QString::operator==(param_3,4,&DAT_00422281);
  if (cVar1 == '\0') {
    pQVar4 = (QByteArray *)QTextCodec::codecForUtfText((QByteArray *)&local_30,pQVar3);
  }
  else {
    pQVar4 = (QByteArray *)QTextCodec::codecForHtml((QByteArray *)&local_30,pQVar3);
  }
  QTextCodec::toUnicode(pQVar4);
  cVar1 = FUN_001f3758(local_30);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_30,1,8);
  }
LAB_00216550:
  cVar1 = FUN_001f3758(local_38);
  if (cVar1 == '\0') {
    iVar7 = *(int *)(local_38 + 8);
    pDVar6 = local_38 + (long)*(int *)(local_38 + 0xc) * 8 + 0x10;
    while (local_38 + (long)iVar7 * 8 + 0x10 != pDVar6) {
      pDVar6 = pDVar6 + -8;
      FUN_001f37ac(pDVar6);
    }
    QListData::dispose(local_38);
  }
  return param_1_00;
}

