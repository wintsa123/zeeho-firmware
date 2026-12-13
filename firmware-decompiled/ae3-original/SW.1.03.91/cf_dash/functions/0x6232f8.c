// 功能：调用 MessageCenterData::currentPageContentChanged 处理状态变化。
// rea decompile_all
// name: FUN_006232f8
// address: 0x6232f8
// body: available
// range: 0x6232f8-0x62373f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006232f8(MessageCenterData *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  QArrayData *pQVar5;
  long lVar6;
  QString *pQVar7;
  undefined8 uVar8;
  QVariant *pQVar9;
  long lVar10;
  long lVar11;
  QMapNodeBase *local_48;
  long local_40;
  QString aQStack_38 [8];
  QRegExp aQStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  QArrayData *local_10 [2];
  
  if ((-1 < *(int *)(param_1 + 0x18)) &&
     (puVar4 = *(uint **)(param_1 + 0x10), *(int *)(param_1 + 0x18) < (int)(puVar4[3] - puVar4[2])))
  {
    if (1 < *puVar4) {
      FUN_0060cd50(param_1 + 0x10,puVar4[1]);
    }
    QVariant::toMap();
                    /* try { // try from 006233e0 to 006233e3 has its CatchHandler @ 006237e4 */
    local_28 = QString::fromAscii_helper("content",7);
    uStack_20 = 0;
    local_18 = 0x80000000;
    pQVar9 = (QVariant *)&uStack_20;
    lVar6 = FUN_0060cf70(local_48,(QString *)&local_28);
    if (lVar6 != 0) {
      pQVar9 = (QVariant *)(lVar6 + 0x20);
    }
                    /* try { // try from 00623424 to 00623427 has its CatchHandler @ 006237b4 */
    QVariant::QVariant((QVariant *)local_10,pQVar9);
                    /* try { // try from 00623438 to 0062343b has its CatchHandler @ 006237d0 */
    QVariant::toString();
    QVariant::~QVariant((QVariant *)local_10);
    QVariant::~QVariant((QVariant *)&uStack_20);
    QString::~QString((QString *)&local_28);
    if ((*(int *)(local_40 + 4) == 0) || (*(int *)(param_1 + 0x20) <= *(int *)(param_1 + 0x1c))) {
                    /* try { // try from 0062359c to 0062359f has its CatchHandler @ 006237ac */
      QString::fromUtf8_helper("",0);
      uVar8 = *(undefined8 *)(param_1 + 0x28);
      *(QArrayData **)(param_1 + 0x28) = local_10[0];
      local_10[0] = (QArrayData *)uVar8;
      QString::~QString((QString *)local_10);
      QString::~QString((QString *)&local_40);
      iVar1 = *(int *)local_48;
    }
    else {
                    /* try { // try from 00623494 to 00623497 has its CatchHandler @ 006237ac */
      QString::mid((int)(QString *)&local_40,*(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x24));
                    /* try { // try from 006234a8 to 006234ab has its CatchHandler @ 006237a4 */
      QString::trimmed_helper(aQStack_38);
                    /* try { // try from 006234b8 to 006234bb has its CatchHandler @ 0062379c */
      local_28 = QString::fromAscii_helper("\\s+",3);
                    /* try { // try from 006234d0 to 006234d3 has its CatchHandler @ 00623794 */
      QRegExp::QRegExp((QRegExp *)&uStack_20,(QString *)&local_28,1,0);
                    /* try { // try from 006234e0 to 006234e3 has its CatchHandler @ 0062378c */
      local_10[0] = (QArrayData *)QString::fromAscii_helper(" ",1);
                    /* try { // try from 006234f4 to 006234f7 has its CatchHandler @ 00623740 */
      pQVar7 = (QString *)QString::replace(aQStack_30,(QString *)&uStack_20);
      QString::operator=((QString *)aQStack_30,pQVar7);
      QString::~QString((QString *)local_10);
      QRegExp::~QRegExp((QRegExp *)&uStack_20);
      QString::~QString((QString *)&local_28);
      QString::operator=((QString *)(param_1 + 0x28),(QString *)aQStack_30);
      QString::~QString((QString *)aQStack_30);
      QString::~QString(aQStack_38);
      QString::~QString((QString *)&local_40);
      iVar1 = *(int *)local_48;
    }
    if (iVar1 != 0) {
      if (iVar1 != -1) {
        do {
          iVar1 = *(int *)local_48;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_48,0x10);
          if (bVar3) {
            *(int *)local_48 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006235cc;
      }
      MessageCenterData::currentPageContentChanged(param_1);
      return;
    }
LAB_006235cc:
    lVar6 = *(long *)(local_48 + 0x10);
    if (lVar6 != 0) {
      QString::~QString((QString *)(lVar6 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar10 = *(long *)(lVar6 + 8);
      if (lVar10 != 0) {
        QString::~QString((QString *)(lVar10 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar11 = *(long *)(lVar10 + 8);
        if (lVar11 != 0) {
          QString::~QString((QString *)(lVar11 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          if (*(long *)(lVar11 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar11 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          QString::~QString((QString *)(lVar10 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar10 = *(long *)(lVar6 + 8);
        if (lVar10 != 0) {
          QString::~QString((QString *)(lVar10 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            QString::~QString((QString *)(lVar6 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(local_48,(int)*(undefined8 *)(local_48 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_48);
    MessageCenterData::currentPageContentChanged(param_1);
    return;
  }
  QString::fromUtf8_helper("",0);
  pQVar5 = *(QArrayData **)(param_1 + 0x28);
  *(QArrayData **)(param_1 + 0x28) = local_10[0];
  local_10[0] = pQVar5;
  if (*(int *)pQVar5 != 0) {
    if (*(int *)pQVar5 == -1) goto LAB_00623380;
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_00623380;
  }
  QArrayData::deallocate(pQVar5,2,8);
LAB_00623380:
  MessageCenterData::currentPageContentChanged(param_1);
  return;
}

