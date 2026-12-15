// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_006a82f8
// address: 0x6a82f8
// body: available
// range: 0x6a82f8-0x6a87bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006a82f8(long param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  QTextStream *pQVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  QTextStream QVar13;
  QTextStream *local_70;
  QArrayData *local_68;
  QArrayData *local_60;
  QTextStream *local_58;
  QDebug local_50 [8];
  QDebug aQStack_48 [8];
  QDebug local_40 [8];
  QDebug aQStack_38 [8];
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  QVariant::QVariant((QVariant *)&local_20,7);
  lVar9 = *(long *)(param_1 + 0x28);
  iVar3 = *(int *)(lVar9 + 0xc);
  for (puVar12 = (undefined8 *)(lVar9 + 0x10 + (long)*(int *)(lVar9 + 8) * 8);
      (undefined8 *)(lVar9 + 0x10 + (long)iVar3 * 8) != puVar12; puVar12 = puVar12 + 1) {
                    /* try { // try from 006a835c to 006a835f has its CatchHandler @ 006a87f8 */
    cVar8 = QVariant::cmp((QVariant *)*puVar12);
    if (cVar8 != '\0') goto LAB_006a8368;
  }
  cVar8 = '\0';
LAB_006a8368:
  QVariant::~QVariant((QVariant *)&local_20);
  local_10 = "hasQrCode";
  local_8 = "default";
  local_20 = 0x1c500000002;
  pcStack_18 = "../../CfZeehoDashboard/page/dashboardpage.cpp";
  QMessageLogger::debug();
  pQVar7 = local_70;
                    /* try { // try from 006a83cc to 006a83cf has its CatchHandler @ 006a87f0 */
  QString::fromUtf8_helper("hasQrCode called, contains:",0x1b);
                    /* try { // try from 006a83d8 to 006a83db has its CatchHandler @ 006a8830 */
  QTextStream::operator<<(pQVar7,(QString *)&local_68);
  if (*(int *)local_68 == 0) {
LAB_006a86c8:
    QArrayData::deallocate(local_68,2,8);
    QVar4 = local_70[0x20];
  }
  else {
    if (*(int *)local_68 != -1) {
      do {
        iVar3 = *(int *)local_68;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar6) {
          *(int *)local_68 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a86c8;
    }
    QVar4 = local_70[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 006a86e8 to 006a86eb has its CatchHandler @ 006a87f0 */
    QTextStream::operator<<(local_70,' ');
  }
  pcVar2 = "false";
  if (cVar8 != '\0') {
    pcVar2 = "true";
  }
                    /* try { // try from 006a842c to 006a8457 has its CatchHandler @ 006a87f0 */
  QTextStream::operator<<(local_70,pcVar2);
  if (local_70[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a8788 to 006a878b has its CatchHandler @ 006a87f0 */
    QTextStream::operator<<(local_70,' ');
  }
  pQVar7 = local_70;
  QString::fromUtf8_helper("mTabNum:",8);
                    /* try { // try from 006a8460 to 006a8463 has its CatchHandler @ 006a8820 */
  QTextStream::operator<<(pQVar7,(QString *)&local_60);
  if (*(int *)local_60 == 0) {
LAB_006a8728:
    QArrayData::deallocate(local_60,2,8);
    QVar13 = (QTextStream)0x0;
    QVar4 = local_70[0x20];
  }
  else {
    if (*(int *)local_60 != -1) {
      do {
        iVar3 = *(int *)local_60;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_60,0x10);
        if (bVar6) {
          *(int *)local_60 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a8728;
    }
    QVar13 = local_70[0x20];
    QVar4 = QVar13;
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 006a8748 to 006a874b has its CatchHandler @ 006a87f0 */
    QTextStream::operator<<(local_70,' ');
    QVar13 = local_70[0x20];
  }
  *(int *)(local_70 + 0x18) = *(int *)(local_70 + 0x18) + 2;
  local_70[0x20] = (QTextStream)0x0;
  local_58 = local_70;
                    /* try { // try from 006a84c0 to 006a84c3 has its CatchHandler @ 006a87e8 */
  QString::fromUtf8_helper("",0);
                    /* try { // try from 006a84cc to 006a84cf has its CatchHandler @ 006a880c */
  QTextStream::operator<<(local_70,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a86f8:
    QArrayData::deallocate(local_30,2,8);
    QVar4 = local_58[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar3 = *(int *)local_30;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar6) {
          *(int *)local_30 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a86f8;
    }
    QVar4 = local_58[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 006a8718 to 006a871b has its CatchHandler @ 006a87e8 */
    QTextStream::operator<<(local_58,' ');
  }
                    /* try { // try from 006a850c to 006a850f has its CatchHandler @ 006a87e8 */
  QTextStream::operator<<(local_58,'(');
  if (local_58[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a8778 to 006a877b has its CatchHandler @ 006a87e8 */
    QTextStream::operator<<(local_58,' ');
  }
  lVar10 = *(long *)(param_1 + 0x28);
  lVar9 = lVar10 + 0x10;
  puVar12 = (undefined8 *)(lVar9 + (long)*(int *)(lVar10 + 8) * 8);
  puVar1 = (undefined8 *)(lVar9 + (long)*(int *)(lVar10 + 0xc) * 8);
  if (puVar12 != puVar1) {
    uVar11 = *(undefined8 *)(lVar9 + (long)*(int *)(lVar10 + 8) * 8);
    *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
                    /* try { // try from 006a855c to 006a855f has its CatchHandler @ 006a881c */
    operator<<(aQStack_38,local_40,uVar11);
    QDebug::~QDebug(aQStack_38);
    puVar12 = puVar12 + 1;
    QDebug::~QDebug(local_40);
    if (puVar1 != puVar12) {
      do {
        pQVar7 = local_58;
                    /* try { // try from 006a8608 to 006a860b has its CatchHandler @ 006a87e8 */
        QString::fromUtf8_helper(", ",2);
                    /* try { // try from 006a8614 to 006a8617 has its CatchHandler @ 006a8844 */
        QTextStream::operator<<(pQVar7,(QString *)&local_28);
        if (*(int *)local_28 == 0) {
          QArrayData::deallocate(local_28,2,8);
LAB_006a8630:
          QVar4 = local_58[0x20];
        }
        else {
          if (*(int *)local_28 != -1) {
            do {
              iVar3 = *(int *)local_28;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(local_28,0x10);
              if (bVar6) {
                *(int *)local_28 = iVar3 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar3 + -1 == 0) {
              QArrayData::deallocate(local_28,2,8);
              goto LAB_006a8630;
            }
          }
          QVar4 = local_58[0x20];
        }
        if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 006a8644 to 006a865b has its CatchHandler @ 006a87e8 */
          QTextStream::operator<<(local_58,' ');
        }
        uVar11 = *puVar12;
        *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
                    /* try { // try from 006a85d8 to 006a85db has its CatchHandler @ 006a87bc */
        operator<<(aQStack_48,local_50,uVar11);
        QDebug::~QDebug(aQStack_48);
        puVar12 = puVar12 + 1;
        QDebug::~QDebug(local_50);
      } while (puVar1 != puVar12);
    }
  }
  QTextStream::operator<<(local_58,')');
  if (local_58[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_58,' ');
  }
  local_58[0x20] = QVar13;
  if (QVar13 != (QTextStream)0x0) {
                    /* try { // try from 006a879c to 006a87b3 has its CatchHandler @ 006a87e8 */
    QTextStream::operator<<(local_58,' ');
  }
  *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
  QDebug::~QDebug((QDebug *)&local_58);
  QDebug::~QDebug((QDebug *)&local_28);
  QDebug::~QDebug((QDebug *)&local_60);
  QDebug::~QDebug((QDebug *)&local_70);
  return cVar8;
}

