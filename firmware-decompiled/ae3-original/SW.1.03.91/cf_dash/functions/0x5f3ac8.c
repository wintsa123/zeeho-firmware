// 功能：功能未能确认；可见对 QObject::QObject、QFontDatabase::QFontDatabase 的调用。
// rea decompile_all
// name: FUN_005f3ac8
// address: 0x5f3ac8
// body: available
// range: 0x5f3ac8-0x5f3fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f3ac8(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  QTextStream QVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  QArrayData *this;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long local_58;
  QTextStream *local_50;
  QArrayData *local_48;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_01007670;
                    /* try { // try from 005f3afc to 005f3aff has its CatchHandler @ 005f404c */
  QFontDatabase::QFontDatabase((QFontDatabase *)(param_1 + 0x10));
  *(undefined8 **)(param_1 + 0x18) = &QListData::shared_null;
                    /* try { // try from 005f3b20 to 005f3b23 has its CatchHandler @ 005f4044 */
  uVar8 = QString::fromAscii_helper(":/Alibaba-PuHuiTi-Medium.ttf",0x1c);
  *(undefined8 *)(param_1 + 0x20) = uVar8;
                    /* try { // try from 005f3b34 to 005f3b37 has its CatchHandler @ 005f4070 */
  uVar8 = QString::fromAscii_helper(":/Alibaba-PuHuiTi-Regular.ttf",0x1d);
  *(undefined8 *)(param_1 + 0x28) = uVar8;
                    /* try { // try from 005f3b48 to 005f3b4b has its CatchHandler @ 005f4068 */
  uVar8 = QString::fromAscii_helper(":/Alibaba-PuHuiTi-Bold.ttf",0x1a);
  *(undefined8 *)(param_1 + 0x30) = uVar8;
                    /* try { // try from 005f3b54 to 005f3b6b has its CatchHandler @ 005f4094 */
  iVar7 = QFontDatabase::addApplicationFont((QString *)(param_1 + 0x20));
  if (iVar7 == -1) {
    return;
  }
  QFontDatabase::applicationFontFamilies(iVar7);
  if (*(int *)(local_58 + 0xc) == *(int *)(local_58 + 8)) goto LAB_005f3ea0;
  local_20 = 0x1300000002;
  pcStack_18 = "../../CfZeehoDashboard/base/fontpreloader.cpp";
  local_10 = "FontPreloader";
  pcStack_8 = "default";
                    /* try { // try from 005f3bb0 to 005f3bb3 has its CatchHandler @ 005f4058 */
  QMessageLogger::debug();
  pQVar6 = local_50;
                    /* try { // try from 005f3bd8 to 005f3bdb has its CatchHandler @ 005f4060 */
  QString::fromUtf8_helper("load font:",10);
                    /* try { // try from 005f3be4 to 005f3be7 has its CatchHandler @ 005f409c */
  QTextStream::operator<<(pQVar6,(QString *)&local_48);
  if (*(int *)local_48 == 0) {
LAB_005f3ec8:
    QArrayData::deallocate(local_48,2,8);
    if (local_50[0x20] == (QTextStream)0x0) goto LAB_005f3c1c;
LAB_005f3ee0:
                    /* try { // try from 005f3ee8 to 005f3eeb has its CatchHandler @ 005f4060 */
    QTextStream::operator<<(local_50,' ');
    QVar3 = local_50[0x20];
  }
  else {
    if (*(int *)local_48 != -1) {
      do {
        iVar7 = *(int *)local_48;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar5) {
          *(int *)local_48 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005f3ec8;
    }
    if (local_50[0x20] != (QTextStream)0x0) goto LAB_005f3ee0;
LAB_005f3c1c:
    QVar3 = (QTextStream)0x0;
  }
  *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 2;
  local_50[0x20] = (QTextStream)0x0;
  local_40 = local_50;
                    /* try { // try from 005f3c4c to 005f3c4f has its CatchHandler @ 005f408c */
  QString::fromUtf8_helper("",0);
                    /* try { // try from 005f3c58 to 005f3c5b has its CatchHandler @ 005f4078 */
  QTextStream::operator<<(local_50,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_005f3f40:
    QArrayData::deallocate(local_38,2,8);
    QVar2 = local_40[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar7 = *(int *)local_38;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar5) {
          *(int *)local_38 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005f3f40;
    }
    QVar2 = local_40[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 005f3f64 to 005f3fa3 has its CatchHandler @ 005f408c */
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 005f3c9c to 005f3d7b has its CatchHandler @ 005f408c */
  QTextStream::operator<<(local_40,'(');
  if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005f3fc0 to 005f3fcf has its CatchHandler @ 005f408c */
    QTextStream::operator<<(local_40,' ');
  }
  lVar9 = local_58 + 0x10;
  plVar10 = (long *)(lVar9 + (long)*(int *)(local_58 + 8) * 8);
  plVar1 = (long *)(lVar9 + (long)*(int *)(local_58 + 0xc) * 8);
  if (plVar10 != plVar1) {
    lVar9 = *(long *)(lVar9 + (long)*(int *)(local_58 + 8) * 8);
    QDebug::putString((QChar *)&local_40,lVar9 + *(long *)(lVar9 + 0x10));
    if (local_40[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_40,' ');
    }
    plVar10 = plVar10 + 1;
    if (plVar1 != plVar10) {
      do {
        pQVar6 = local_40;
        QString::fromUtf8_helper(", ",2);
                    /* try { // try from 005f3d84 to 005f3d87 has its CatchHandler @ 005f3fd8 */
        QTextStream::operator<<(pQVar6,(QString *)&local_30);
        if (*(int *)local_30 == 0) {
          QArrayData::deallocate(local_30,2,8);
LAB_005f3da0:
          QVar2 = local_40[0x20];
        }
        else {
          if (*(int *)local_30 != -1) {
            do {
              iVar7 = *(int *)local_30;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
              if (bVar5) {
                *(int *)local_30 = iVar7 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar7 + -1 == 0) {
              QArrayData::deallocate(local_30,2,8);
              goto LAB_005f3da0;
            }
          }
          QVar2 = local_40[0x20];
        }
        if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 005f3db0 to 005f3dcb has its CatchHandler @ 005f408c */
          QTextStream::operator<<(local_40,' ');
        }
        QDebug::putString((QChar *)&local_40,*plVar10 + *(long *)(*plVar10 + 0x10));
        if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 005f3f00 to 005f3f03 has its CatchHandler @ 005f408c */
          QTextStream::operator<<(local_40,' ');
        }
        plVar10 = plVar10 + 1;
      } while (plVar1 != plVar10);
    }
  }
  QTextStream::operator<<(local_40,')');
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  local_40[0x20] = QVar3;
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
  local_30 = (QArrayData *)local_40;
  QDebug::~QDebug((QDebug *)&local_40);
  this = local_30;
                    /* try { // try from 005f3e14 to 005f3e17 has its CatchHandler @ 005f40cc */
  QString::fromUtf8_helper("from",4);
                    /* try { // try from 005f3e20 to 005f3e23 has its CatchHandler @ 005f40ac */
  QTextStream::operator<<((QTextStream *)this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005f3f10:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = *(QTextStream *)(local_30 + 0x20);
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar7 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005f3f10;
    }
    QVar3 = *(QTextStream *)(local_30 + 0x20);
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 005f3f30 to 005f3f33 has its CatchHandler @ 005f40cc */
    QTextStream::operator<<((QTextStream *)local_30,' ');
  }
                    /* try { // try from 005f3e70 to 005f3e73 has its CatchHandler @ 005f40cc */
  QDebug::putString((QChar *)&local_30,
                    *(long *)(param_1 + 0x20) + *(long *)(*(long *)(param_1 + 0x20) + 0x10));
  if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 005f3fb0 to 005f3fb3 has its CatchHandler @ 005f40cc */
    QTextStream::operator<<((QTextStream *)local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  QDebug::~QDebug((QDebug *)&local_48);
  QDebug::~QDebug((QDebug *)&local_50);
LAB_005f3ea0:
  FUN_005b74c8(&local_58);
  return;
}

