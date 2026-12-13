// 功能：功能未能确认；可见对 QVariant、QVariant::type 的调用。
// rea decompile_all
// name: FUN_002dfe3c
// address: 0x2dfe3c
// body: available
// range: 0x2dfe3c-0x2e01bf inclusive
// range: 0x2e01d8-0x2e055b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_002dfe3c(QVariant *param_1,long param_2,QString *param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  QTextCodec *pQVar7;
  QByteArray *this;
  QVariant *pQVar8;
  QString *extraout_x1;
  long lVar9;
  QByteArray local_58 [8];
  undefined4 *local_50;
  undefined4 *local_48;
  Private aPStack_40 [8];
  uint local_38;
  long local_30 [2];
  QVariant aQStack_20 [16];
  QVariant *local_10;
  QByteArray *pQStack_8;
  
  (**(code **)(**(long **)(param_2 + 8) + 0x70))(aPStack_40);
  cVar2 = QString::operator==(param_3,10,"text/plain");
  if ((cVar2 != '\0') && ((local_38 & 0x3fffffff) == 0)) {
    local_10 = (QVariant *)&DAT_0042b198;
                    /* try { // try from 002dfecc to 002dfecf has its CatchHandler @ 002e055c */
    FUN_002dfe3c((Private *)local_30,param_2,(QString *)&local_10,9);
    std::swap<QVariant::Private>(aPStack_40,(Private *)local_30);
    QVariant::~QVariant((QVariant *)local_30);
    FUN_00198570((QString *)&local_10);
                    /* try { // try from 002dfef0 to 002dff07 has its CatchHandler @ 002e06c4 */
    iVar3 = QVariant::type((QVariant *)aPStack_40);
    if (iVar3 == 0x11) {
      QVariant::toUrl();
                    /* try { // try from 002dff14 to 002dff17 has its CatchHandler @ 002e0598 */
      QUrl::toDisplayString((QString *)&local_10,(Private *)local_30,0);
                    /* try { // try from 002dff24 to 002dff27 has its CatchHandler @ 002e057c */
      QVariant::QVariant(aQStack_20,(QString *)&local_10);
      std::swap<QVariant::Private>(aPStack_40,(Private *)aQStack_20);
      QVariant::~QVariant(aQStack_20);
      FUN_00198570((QString *)&local_10);
      QUrl::~QUrl((QUrl *)local_30);
    }
    else {
      iVar3 = QVariant::type((QVariant *)aPStack_40);
      if (iVar3 == 9) {
        local_50 = &QArrayData::shared_null;
                    /* try { // try from 002dff80 to 002dff83 has its CatchHandler @ 002e05d8 */
        QVariant::toList();
        iVar3 = 0;
        for (iVar6 = 0; iVar6 < (int)(local_48[3] - local_48[2]); iVar6 = iVar6 + 1) {
          pQVar8 = (QVariant *)FUN_002e1328(&local_48,iVar6);
                    /* try { // try from 002dffc4 to 002dffe3 has its CatchHandler @ 002e05d0 */
          iVar5 = QVariant::type(pQVar8);
          if (iVar5 == 0x11) {
            FUN_002e1328(&local_48,iVar6);
            QVariant::toUrl();
                    /* try { // try from 002dfff0 to 002dfff3 has its CatchHandler @ 002e05c8 */
            QUrl::toDisplayString(aQStack_20,(Private *)local_30,0);
            local_58[0] = (QByteArray)0xa;
            local_10 = aQStack_20;
            pQStack_8 = local_58;
                    /* try { // try from 002e000c to 002e000f has its CatchHandler @ 002e05a0 */
            FUN_0022f78c(&local_50,(QString *)&local_10);
            iVar3 = iVar3 + 1;
            FUN_00198570(aQStack_20);
            QUrl::~QUrl((QUrl *)local_30);
          }
        }
        if (iVar3 == 1) {
          QString::chop((QString *)&local_50,1);
        }
                    /* try { // try from 002e0040 to 002e0053 has its CatchHandler @ 002e05d0 */
        QVariant::QVariant((QVariant *)&local_10,(QString *)&local_50);
        std::swap<QVariant::Private>(aPStack_40,(Private *)&local_10);
        QVariant::~QVariant((QVariant *)&local_10);
        FUN_0028de74(&local_48);
        FUN_00198570((QString *)&local_50);
      }
    }
  }
                    /* try { // try from 002dff50 to 002dff5f has its CatchHandler @ 002e06c4 */
  uVar4 = QVariant::type((QVariant *)aPStack_40);
  if ((param_4 != uVar4) && ((local_38 & 0x3fffffff) != 0)) {
    if (param_4 == 0x11) {
                    /* try { // try from 002e00a0 to 002e015f has its CatchHandler @ 002e06c4 */
      iVar3 = QVariant::type((QVariant *)aPStack_40);
      bVar1 = iVar3 == 9;
LAB_002e00a8:
      if (bVar1) goto LAB_002e011c;
    }
    else {
      if (param_4 == 9) {
        iVar3 = QVariant::type((QVariant *)aPStack_40);
        bVar1 = iVar3 == 0x11;
        goto LAB_002e00a8;
      }
      if (param_4 == 0x41) {
        iVar3 = QVariant::type((QVariant *)aPStack_40);
        bVar1 = iVar3 == 0x46;
        goto LAB_002e00a8;
      }
      if (param_4 == 0x46) {
        iVar3 = QVariant::type((QVariant *)aPStack_40);
        bVar1 = iVar3 == 0x41;
        goto LAB_002e00a8;
      }
    }
    iVar3 = QVariant::type((QVariant *)aPStack_40);
    if (iVar3 == 0xc) {
      if (param_4 == 10) {
        this = (QByteArray *)aQStack_20;
        QVariant::toByteArray();
                    /* try { // try from 002e0174 to 002e0177 has its CatchHandler @ 002e05f0 */
        QByteArray::QByteArray((QByteArray *)&local_48,"utf-8",-1);
                    /* try { // try from 002e017c to 002e017f has its CatchHandler @ 002e01c0 */
        pQVar7 = (QTextCodec *)QTextCodec::codecForName((QByteArray *)&local_48);
        FUN_00198484((QByteArray *)&local_48);
        cVar2 = QString::operator==(param_3,9,"text/html");
        if (cVar2 != '\0') {
          pQVar7 = (QTextCodec *)QTextCodec::codecForHtml(this,pQVar7);
        }
                    /* try { // try from 002e01b8 to 002e01e3 has its CatchHandler @ 002e05f0 */
        QTextCodec::toUnicode((QByteArray *)pQVar7);
                    /* try { // try from 002e01f4 to 002e01f7 has its CatchHandler @ 002e05e0 */
        QVariant::QVariant(param_1,(QString *)&local_10);
        FUN_00198570((QString *)&local_10);
LAB_002e0204:
        FUN_00198484(this);
        goto LAB_002e022c;
      }
      if (param_4 < 0xb) {
        if ((param_4 == 9) &&
           (cVar2 = QString::operator==(param_3,0xd,"text/uri-list"), cVar2 != '\0'))
        goto LAB_002e0270;
      }
      else {
        if (param_4 == 0x11) {
LAB_002e0270:
          this = local_58;
                    /* try { // try from 002e027c to 002e027f has its CatchHandler @ 002e06c4 */
          QVariant::toByteArray();
                    /* try { // try from 002e0288 to 002e02b7 has its CatchHandler @ 002e0650 */
          cVar2 = QByteArray::endsWith(this,'\0');
          if (cVar2 != '\0') {
            QByteArray::chop(this,1);
          }
          QByteArray::split((char)this);
          lVar9 = 0;
          local_48 = &QListData::shared_null;
          while ((int)lVar9 < (int)(local_50[3] - local_50[2])) {
                    /* try { // try from 002e0300 to 002e0303 has its CatchHandler @ 002e0648 */
            QByteArray::trimmed_helper
                      ((QByteArray *)(local_50 + (lVar9 + (int)local_50[2]) * 2 + 4));
            if (*(int *)(local_30[0] + 4) != 0) {
                    /* try { // try from 002e031c to 002e031f has its CatchHandler @ 002e0640 */
              QUrl::fromEncoded((QUrl *)aQStack_20,local_30,0);
                    /* try { // try from 002e0328 to 002e032b has its CatchHandler @ 002e0638 */
              QVariant::QVariant((QVariant *)&local_10,(QUrl *)aQStack_20);
                    /* try { // try from 002e0334 to 002e0337 has its CatchHandler @ 002e0608 */
              FUN_0028f284(&local_48,(QVariant *)&local_10);
              QVariant::~QVariant((QVariant *)&local_10);
              QUrl::~QUrl((QUrl *)aQStack_20);
            }
            lVar9 = lVar9 + 1;
            FUN_00198484(local_30);
          }
                    /* try { // try from 002e0364 to 002e0367 has its CatchHandler @ 002e0648 */
          QVariant::QVariant(param_1,(QList *)&local_48);
          FUN_0028de74((QList *)&local_48);
          FUN_00219bb8(&local_50);
          goto LAB_002e0204;
        }
        if (param_4 == 0x43) {
          QVariant::QVariant((QVariant *)&local_10,(QVariant *)aPStack_40);
                    /* try { // try from 002e0214 to 002e0217 has its CatchHandler @ 002e05f8 */
          QVariant::convert((QVariant *)&local_10,0x43);
          FUN_002e124c(param_1,(QVariant *)&local_10);
          QVariant::~QVariant((QVariant *)&local_10);
          goto LAB_002e022c;
        }
      }
    }
    else if (param_4 == 0xc) {
                    /* try { // try from 002e0388 to 002e03db has its CatchHandler @ 002e06c4 */
      uVar4 = QVariant::type((QVariant *)aPStack_40);
      if (uVar4 == 0xc) {
LAB_002e03cc:
        this = (QByteArray *)&local_10;
        QVariant::toByteArray();
                    /* try { // try from 002e03e4 to 002e03e7 has its CatchHandler @ 002e0654 */
        QVariant::QVariant(param_1,this);
        goto LAB_002e0204;
      }
      if (uVar4 < 0xd) {
        if (uVar4 == 9) {
          local_48 = &QArrayData::shared_null;
                    /* try { // try from 002e0478 to 002e047b has its CatchHandler @ 002e06bc */
          QVariant::toList();
          for (iVar3 = 0; iVar3 < *(int *)(local_30[0] + 0xc) - *(int *)(local_30[0] + 8);
              iVar3 = iVar3 + 1) {
            pQVar8 = (QVariant *)FUN_002e1328(local_30,iVar3);
                    /* try { // try from 002e04b8 to 002e04df has its CatchHandler @ 002e06b4 */
            iVar6 = QVariant::type(pQVar8);
            if (iVar6 == 0x11) {
              FUN_002e1328(local_30,iVar3);
              QVariant::toUrl();
                    /* try { // try from 002e04ec to 002e04ef has its CatchHandler @ 002e06ac */
              QUrl::toEncoded((QByteArray *)&local_10,(QUrl *)aQStack_20,0x1f00000);
                    /* try { // try from 002e04f8 to 002e04fb has its CatchHandler @ 002e0688 */
              QByteArray::append((QByteArray *)&local_48,(QByteArray *)&local_10);
              FUN_00198484((QByteArray *)&local_10);
              QUrl::~QUrl((QUrl *)aQStack_20);
                    /* try { // try from 002e0514 to 002e0537 has its CatchHandler @ 002e06b4 */
              QByteArray::append((QByteArray *)&local_48,"\r\n");
            }
          }
          this = (QByteArray *)&local_48;
          if (local_48[1] != 0) {
            QVariant::QVariant(param_1,this);
            FUN_0028de74(local_30);
            goto LAB_002e0204;
          }
          FUN_0028de74(local_30);
          FUN_00198484(this);
        }
        else if (uVar4 == 10) {
          QVariant::toString();
                    /* try { // try from 002e03f8 to 002e03fb has its CatchHandler @ 002e066c */
          QString::toUtf8_helper((QString *)aQStack_20,extraout_x1);
                    /* try { // try from 002e0404 to 002e0407 has its CatchHandler @ 002e0658 */
          QVariant::QVariant(param_1,(QByteArray *)&local_10);
          FUN_00198484((QByteArray *)&local_10);
          FUN_00198570((QString *)aQStack_20);
          goto LAB_002e022c;
        }
      }
      else {
        if (uVar4 == 0x11) {
                    /* try { // try from 002e0428 to 002e042b has its CatchHandler @ 002e06c4 */
          QVariant::toUrl();
                    /* try { // try from 002e043c to 002e043f has its CatchHandler @ 002e0684 */
          QUrl::toEncoded((QByteArray *)&local_10,(QUrl *)aQStack_20,0x1f00000);
                    /* try { // try from 002e0448 to 002e044b has its CatchHandler @ 002e0674 */
          QVariant::QVariant(param_1,(QByteArray *)&local_10);
          FUN_00198484((QByteArray *)&local_10);
          QUrl::~QUrl((QUrl *)aQStack_20);
          goto LAB_002e022c;
        }
        if (uVar4 == 0x43) goto LAB_002e03cc;
      }
    }
  }
LAB_002e011c:
  FUN_002e124c(param_1,aPStack_40);
LAB_002e022c:
  QVariant::~QVariant((QVariant *)aPStack_40);
  return param_1;
}

