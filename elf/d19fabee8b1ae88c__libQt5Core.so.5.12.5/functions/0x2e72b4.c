// 功能：功能未能确认；可见对 qt_qFindChildren_helper、methodCount 的调用。
// rea decompile_all
// name: QMetaObject::connectSlotsByName
// address: 0x2e72b4
// body: available
// range: 0x2e72b4-0x2e732b inclusive
// range: 0x2e7348-0x2e7667 inclusive
// range: 0x2e7688-0x2e77a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::connectSlotsByName(QObject*) */

void QMetaObject::connectSlotsByName(QObject *param_1)

{
  long lVar1;
  char *__s;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QMetaObject *this;
  undefined8 *puVar6;
  QMetaObject *pQVar7;
  size_t sVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  QString *extraout_x1;
  int iVar13;
  undefined1 auVar14 [16];
  int local_80;
  int local_7c;
  QObject *local_78 [2];
  undefined1 auStack_68 [8];
  long local_60;
  long local_58;
  QMetaObject *local_50;
  undefined4 *local_48;
  QDebug aQStack_40 [8];
  undefined4 *local_38;
  QDebug aQStack_30 [8];
  undefined4 *local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  if (param_1 != (QObject *)0x0) {
    local_78[0] = param_1;
    this = (QMetaObject *)(*(code *)**(undefined8 **)param_1)();
    local_28 = &QArrayData::shared_null;
    local_20._0_8_ = &QListData::shared_null;
                    /* try { // try from 002e7324 to 002e7327 has its CatchHandler @ 002e732c */
    qt_qFindChildren_helper(local_78[0],&local_28,QObject::staticMetaObject,(QString *)local_20,1);
                    /* try { // try from 002e7350 to 002e7363 has its CatchHandler @ 002e77a8 */
    FUN_002beab0((QString *)local_20,local_78);
    FUN_002e9538(auStack_68,(QString *)local_20);
    FUN_002e9748((QString *)local_20);
    FUN_00198570(&local_28);
    iVar13 = 0;
    while( true ) {
                    /* try { // try from 002e7390 to 002e73b7 has its CatchHandler @ 002e7828 */
      iVar3 = methodCount(this);
      if (iVar3 <= iVar13) break;
      auVar14 = method(this,iVar13);
      local_20 = auVar14;
      QMetaMethod::methodSignature();
      lVar1 = local_60 + *(long *)(local_60 + 0x10);
      if (((*(char *)(local_60 + *(long *)(local_60 + 0x10)) == 'o') &&
          (*(char *)(lVar1 + 1) == 'n')) && (*(char *)(lVar1 + 2) == '_')) {
        local_7c = 0;
LAB_002e7414:
        iVar3 = FUN_001943e0(auStack_68);
        if (local_7c < iVar3) {
          puVar6 = (undefined8 *)FUN_0019a460(auStack_68);
          puVar6 = (undefined8 *)*puVar6;
                    /* try { // try from 002e743c to 002e743f has its CatchHandler @ 002e7820 */
          QObject::objectName();
                    /* try { // try from 002e7448 to 002e744b has its CatchHandler @ 002e77ac */
          QString::toLatin1_helper_inplace((QString *)local_20,extraout_x1);
          FUN_00198570((QString *)local_20);
          iVar3 = *(int *)(local_58 + 4);
          if (iVar3 == 0) goto LAB_002e76d4;
          iVar4 = FUN_001b3738(lVar1 + 3,local_58 + *(long *)(local_58 + 0x10),iVar3);
          if ((iVar4 != 0) || (*(char *)(lVar1 + iVar3 + 3) != '_')) goto LAB_002e76d4;
          __s = (char *)(lVar1 + (long)iVar3 + 4);
                    /* try { // try from 002e74a0 to 002e74a3 has its CatchHandler @ 002e7818 */
          local_80 = QObjectPrivate::signalIndex((QObjectPrivate *)puVar6[1],__s,&local_50);
          if (local_80 < 0) {
            local_48 = &QListData::shared_null;
                    /* try { // try from 002e74c8 to 002e755f has its CatchHandler @ 002e77fc */
            pQVar7 = (QMetaObject *)(**(code **)*puVar6)(puVar6);
            if (__s == (char *)0x0) {
              iVar3 = 0;
            }
            else {
              sVar8 = strlen(__s);
              iVar3 = (int)sVar8;
            }
            iVar4 = QMetaObjectPrivate::absoluteSignalCount(pQVar7);
            while (iVar4 = iVar4 + -1, -1 < iVar4) {
              auVar14 = QMetaObjectPrivate::signal(pQVar7,iVar4);
              local_20 = auVar14;
              QMetaMethod::methodSignature();
              iVar5 = FUN_001b3738((long)local_38 + *(long *)(local_38 + 4),__s,iVar3 + -1);
              FUN_00198484((QDebug *)&local_38);
              if (iVar5 == 0) {
                local_50 = (QMetaObject *)local_20._0_8_;
                QMetaMethod::methodSignature();
                    /* try { // try from 002e7568 to 002e756b has its CatchHandler @ 002e77d4 */
                FUN_002e9a58(&local_48,&local_28);
                FUN_00198484(&local_28);
                local_80 = iVar4;
              }
            }
            iVar3 = FUN_001943e0(&local_48);
            if (1 < iVar3) {
              local_20._0_8_ = 2;
              local_20._8_8_ = 0;
              local_8 = "default";
              local_10 = 0;
                    /* try { // try from 002e75b0 to 002e75b3 has its CatchHandler @ 002e77fc */
              QMessageLogger::warning();
                    /* try { // try from 002e75c0 to 002e75d7 has its CatchHandler @ 002e77f4 */
              uVar9 = FUN_0019f0fc(aQStack_40,"QMetaObject::connectSlotsByName: Connecting slot");
              uVar9 = FUN_0019f0fc(uVar9,lVar1);
              puVar10 = (undefined8 *)
                        FUN_0019f0fc(uVar9,"with the first of the following compatible signals:");
              local_38 = (undefined4 *)*puVar10;
              local_38[6] = local_38[6] + 2;
              local_28 = local_38;
                    /* try { // try from 002e760c to 002e760f has its CatchHandler @ 002e7668 */
              FUN_002e9aec(aQStack_30,&local_28,&DAT_0042b347,&local_48);
              QDebug::~QDebug((QDebug *)&local_28);
              QDebug::~QDebug(aQStack_30);
              QDebug::~QDebug((QDebug *)&local_38);
              QDebug::~QDebug(aQStack_40);
            }
            FUN_00219bb8(&local_48);
            if (local_80 < 0) goto LAB_002e76d4;
          }
                    /* try { // try from 002e7660 to 002e7663 has its CatchHandler @ 002e7818 */
          lVar11 = FUN_002e644c(puVar6,local_80,local_50,local_78[0],iVar13,0,0,0);
          local_20._0_8_ = lVar11;
                    /* try { // try from 002e7694 to 002e7697 has its CatchHandler @ 002e7804 */
          if ((lVar11 == 0) ||
             (cVar2 = Connection::isConnected_helper((Connection *)local_20), cVar2 == '\0')) {
            lVar11 = -1;
          }
          else {
            lVar11 = 0;
          }
          Connection::~Connection((Connection *)local_20);
          if (lVar11 != 0) goto LAB_002e76d4;
          FUN_00198484(&local_58);
          while( true ) {
                    /* try { // try from 002e76c4 to 002e777f has its CatchHandler @ 002e7820 */
            auVar14 = method(this,iVar13 + 1);
            local_20 = auVar14;
            uVar12 = QMetaMethod::attributes((QMetaMethod *)local_20);
            if ((uVar12 & 2) == 0) break;
            iVar13 = iVar13 + 1;
          }
        }
        else {
          auVar14 = method(this,iVar13);
          local_20 = auVar14;
          uVar12 = QMetaMethod::attributes((QMetaMethod *)local_20);
          if ((uVar12 & 2) == 0) {
            iVar3 = QByteArray::indexOf((QByteArray *)&local_60,'(',0);
            iVar3 = QByteArray::lastIndexOf((QByteArray *)&local_60,'_',iVar3 + -1);
            if (3 < iVar3) {
              local_20._0_8_ = 2;
              local_20._8_8_ = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::warning
                        ((char *)local_20,
                         "QMetaObject::connectSlotsByName: No matching signal for %s",lVar1);
            }
          }
        }
      }
      iVar13 = iVar13 + 1;
      FUN_00198484((QByteArray *)&local_60);
    }
    FUN_002e9748(auStack_68);
  }
  return;
LAB_002e76d4:
  FUN_00198484(&local_58);
  local_7c = local_7c + 1;
  goto LAB_002e7414;
}

