// 功能：功能未能确认；可见对 QTextFormatCollection::format、QTextFormat 的调用。
// rea decompile_all
// name: FUN_002c276c
// address: 0x2c276c
// body: available
// range: 0x2c276c-0x2c2bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c276c(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  uint *puVar10;
  uint uVar11;
  QTextDocumentPrivate *pQVar12;
  uint uVar13;
  long lVar14;
  uint *puVar15;
  long local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  long local_30 [2];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar14 = *(long *)(param_1 + 8);
  puVar15 = *(uint **)(lVar14 + 0xf8);
  uVar13 = *puVar15;
  uVar11 = param_2;
  while (uVar9 = (ulong)uVar13, uVar13 != 0) {
    if (uVar11 < puVar15[uVar9 * 8 + 4]) {
      uVar13 = puVar15[uVar9 * 8 + 1];
    }
    else {
      uVar1 = puVar15[uVar9 * 8 + 4] + puVar15[uVar9 * 8 + 5];
      if (uVar11 < uVar1) break;
      uVar11 = uVar11 - uVar1;
      uVar13 = puVar15[uVar9 * 8 + 2];
    }
  }
  if ((char)param_1[1] == '\0') {
    QTextFormatCollection::format((int)lVar14 + 0xc0);
    iVar8 = FUN_002c255c(param_1,(QTextFormat *)&local_10,param_4);
    QTextFormat::~QTextFormat((QTextFormat *)&local_10);
  }
  else {
    iVar8 = param_1[2];
  }
  puVar10 = (uint *)(*(long *)(lVar14 + 0xf8) + uVar9 * 0x20);
  uVar11 = puVar10[4];
  while( true ) {
    uVar1 = *puVar10;
    if (uVar1 == 0) break;
    puVar10 = (uint *)(*(long *)(lVar14 + 0xf8) + (ulong)uVar1 * 0x20);
    if (puVar10[2] == uVar13) {
      uVar11 = uVar11 + puVar10[4] + puVar10[5];
    }
    uVar13 = uVar1;
  }
  iVar4 = param_2 - uVar11;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  lVar14 = *(long *)(param_1 + 8);
  iVar2 = puVar15[uVar9 * 8 + 5] - iVar4;
  if ((int)(param_3 - param_2) < (int)(puVar15[uVar9 * 8 + 5] - iVar4)) {
    iVar2 = param_3 - param_2;
  }
  local_68 = FUN_002a0490(lVar14 + 0x100,param_2 + 1,0);
  local_70 = lVar14;
  iVar5 = QTextBlock::position((QTextBlock *)&local_70);
  if (param_2 + 1 == iVar5) {
    QTextBlock::blockFormat();
    uVar6 = FUN_002c255c(param_1,(QTextFormat *)&local_10,0xffffffff);
    QTextFormat::~QTextFormat((QTextFormat *)&local_10);
  }
  else {
    if ((param_2 == 0) && (*param_1 == 0)) {
      pQVar12 = *(QTextDocumentPrivate **)(param_1 + 6);
      FUN_002c1f4c(auStack_60,pQVar12);
      FUN_002c1f4c(auStack_50,*(undefined8 *)(param_1 + 6));
      FUN_002c1f4c(auStack_40,*(undefined8 *)(param_1 + 8));
      QTextBlock::blockFormat();
      FUN_002c35c8((QTextFormat *)&local_20,param_1,(QString *)local_30);
      QTextFormat::toBlockFormat();
      QTextDocumentPrivate::setBlockFormat(pQVar12,auStack_60,auStack_50,(QTextFormat *)&local_10,1)
      ;
      QTextFormat::~QTextFormat((QTextFormat *)&local_10);
      QTextFormat::~QTextFormat((QTextFormat *)&local_20);
      QTextFormat::~QTextFormat((QTextFormat *)local_30);
      pQVar12 = *(QTextDocumentPrivate **)(param_1 + 6);
      FUN_002c1f4c(auStack_40,*(undefined8 *)(param_1 + 8));
      QTextBlock::charFormat();
      FUN_002c35c8((QTextFormat *)&local_20,param_1,(QString *)local_30);
      QTextFormat::toCharFormat();
      QTextDocumentPrivate::setCharFormat(pQVar12,0xffffffff,1,(QTextFormat *)&local_10);
      QTextFormat::~QTextFormat((QTextFormat *)&local_10);
      QTextFormat::~QTextFormat((QTextFormat *)&local_20);
      QTextFormat::~QTextFormat((QTextFormat *)local_30);
    }
    uVar6 = 0xfffffffe;
  }
  QString::QString((QString *)local_30,
                   (QChar *)(*(long *)(param_1 + 0xc) +
                            *(long *)(*(long *)(param_1 + 0xc) + 0x10) +
                            ((long)(int)puVar15[uVar9 * 8 + 6] + (long)iVar4) * 2),iVar2);
  if (*(int *)(local_30[0] + 4) == 1) {
    sVar3 = *(short *)(local_30[0] + *(long *)(local_30[0] + 0x10));
    if ((sVar3 == 0x2029) || ((ushort)(sVar3 + 0x230U) < 2)) {
      QTextDocumentPrivate::insertBlock
                (*(QTextDocumentPrivate **)(param_1 + 6),sVar3,*param_1,uVar6,iVar8,1);
      iVar8 = *param_1 + 1;
      goto LAB_002c2960;
    }
  }
  lVar14 = QTextBlock::textList((QTextBlock *)&local_70);
  if (lVar14 != 0) {
    lVar14 = *(long *)(param_1 + 6);
    local_18 = FUN_002a0490(lVar14 + 0x100,*param_1,0);
    local_20 = lVar14;
    lVar14 = QTextBlock::textList((QTextBlock *)&local_20);
    if (lVar14 == 0) {
      QTextBlock::blockFormat();
      uVar6 = FUN_002c255c(param_1,(QTextFormat *)&local_10,0xffffffff);
      QTextFormat::~QTextFormat((QTextFormat *)&local_10);
      QTextBlock::charFormat();
      uVar7 = FUN_002c255c(param_1,(QTextFormat *)&local_10,0xffffffff);
      QTextFormat::~QTextFormat((QTextFormat *)&local_10);
      QTextDocumentPrivate::insertBlock
                (*(QTextDocumentPrivate **)(param_1 + 6),*param_1,uVar6,uVar7,1);
      *param_1 = *param_1 + 1;
    }
  }
  QTextDocumentPrivate::insert
            (*(QTextDocumentPrivate **)(param_1 + 6),*param_1,(QString *)local_30,iVar8);
  iVar8 = QTextBlock::userState((QTextBlock *)&local_70);
  if (iVar8 != -1) {
    lVar14 = *(long *)(param_1 + 6);
    local_8 = FUN_002a0490(lVar14 + 0x100,*param_1,0);
    local_10 = lVar14;
    QTextBlock::setUserState((QTextBlock *)&local_10,iVar8);
  }
  iVar8 = *param_1 + *(int *)(local_30[0] + 4);
LAB_002c2960:
  *param_1 = iVar8;
  FUN_001f37ac((QString *)local_30);
  return iVar2;
}

