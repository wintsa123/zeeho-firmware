// 功能：连接 Qt 信号与接收端。
// rea decompile_all
// name: QObject::connect
// address: 0x2e6dd4
// body: available
// range: 0x2e6dd4-0x2e7193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::connect(QObject const*, QMetaMethod const&, QObject const*, QMetaMethod const&,
   Qt::ConnectionType) */

undefined8 * __thiscall
QObject::connect(undefined8 *param_1_00,QObject *this,QMetaMethod *param_1,undefined8 *param_2,
                QMetaMethod *param_3,int param_6)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QMetaObject *pQVar4;
  QMetaObject *this_00;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  int local_38;
  int local_34;
  long local_30;
  long local_28;
  long local_20 [3];
  char *local_8;
  
  if (((this == (QObject *)0x0 || param_2 == (undefined8 *)0x0) ||
      (iVar2 = QMetaMethod::methodType(param_1), iVar2 != 1)) ||
     (iVar2 = QMetaMethod::methodType(param_3), iVar2 == 3)) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    if (this == (QObject *)0x0) {
      pcVar9 = "(null)";
    }
    else {
      pQVar4 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
      pcVar9 = (char *)QMetaObject::className(pQVar4);
    }
    QMetaMethod::methodSignature();
    lVar3 = *(long *)(local_30 + 0x10);
    if (param_2 == (undefined8 *)0x0) {
      pcVar6 = "(null)";
    }
    else {
                    /* try { // try from 002e6e6c to 002e6e6f has its CatchHandler @ 002e71b0 */
      pQVar4 = (QMetaObject *)(**(code **)*param_2)(param_2);
                    /* try { // try from 002e6f48 to 002e6f5b has its CatchHandler @ 002e71b0 */
      pcVar6 = (char *)QMetaObject::className(pQVar4);
    }
    QMetaMethod::methodSignature();
                    /* try { // try from 002e6f90 to 002e6f93 has its CatchHandler @ 002e7194 */
    QMessageLogger::warning
              ((char *)local_20,"QObject::connect: Cannot connect %s::%s to %s::%s",pcVar9,
               local_30 + lVar3,pcVar6,local_28 + *(long *)(local_28 + 0x10));
    FUN_00198484(&local_28);
    plVar7 = &local_30;
  }
  else {
    FUN_002e23f0(this,param_1,&local_38,(Connection *)local_20);
    FUN_002e23f0(param_2,param_3,(Connection *)local_20,&local_34);
    pQVar4 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
    this_00 = (QMetaObject *)(**(code **)*param_2)(param_2);
    if (local_38 == -1) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMetaMethod::methodSignature();
      lVar3 = *(long *)(local_28 + 0x10);
                    /* try { // try from 002e6f24 to 002e6f27 has its CatchHandler @ 002e71b8 */
      uVar5 = QMetaObject::className(pQVar4);
                    /* try { // try from 002e6fdc to 002e6fdf has its CatchHandler @ 002e71b8 */
      QMessageLogger::warning
                ((char *)local_20,"QObject::connect: Can\'t find signal %s on instance of class %s",
                 local_28 + lVar3,uVar5);
    }
    else {
      if (local_34 != -1) {
        QMetaMethod::methodSignature();
        pcVar9 = (char *)(local_28 + *(long *)(local_28 + 0x10));
                    /* try { // try from 002e7068 to 002e706b has its CatchHandler @ 002e71e4 */
        QMetaMethod::methodSignature();
                    /* try { // try from 002e707c to 002e707f has its CatchHandler @ 002e71c8 */
        cVar1 = QMetaObject::checkConnectArgs
                          (pcVar9,(char *)(local_20[0] + *(long *)(local_20[0] + 0x10)));
        FUN_00198484((Connection *)local_20);
        FUN_00198484(&local_28);
        if (cVar1 != '\0') {
          if (param_6 != 2) {
            lVar3 = 0;
LAB_002e7138:
            uVar5 = FUN_002e644c(this,local_38,*(undefined8 *)param_1,param_2,local_34,0,param_6,
                                 lVar3);
            *param_1_00 = uVar5;
            local_20[0] = 0;
            QMetaObject::Connection::~Connection((Connection *)local_20);
            return param_1_00;
          }
          QMetaMethod::parameterTypes();
                    /* try { // try from 002e717c to 002e717f has its CatchHandler @ 002e7208 */
          lVar3 = FUN_002e2bd0((Connection *)local_20);
          FUN_00219bb8((Connection *)local_20);
          if (lVar3 != 0) goto LAB_002e7138;
          goto LAB_002e6fa4;
        }
        local_20[0] = 2;
        local_20[1] = 0;
        plVar7 = &local_30;
        local_20[2] = 0;
        local_8 = "default";
        uVar5 = QMetaObject::className(pQVar4);
        QMetaMethod::methodSignature();
        lVar3 = *(long *)(local_30 + 0x10);
                    /* try { // try from 002e70dc to 002e70ef has its CatchHandler @ 002e7200 */
        uVar8 = QMetaObject::className(this_00);
        QMetaMethod::methodSignature();
                    /* try { // try from 002e7114 to 002e7117 has its CatchHandler @ 002e71ec */
        QMessageLogger::warning
                  ((char *)local_20,
                   "QObject::connect: Incompatible sender/receiver arguments\n        %s::%s --> %s::%s"
                   ,uVar5,local_30 + lVar3,uVar8,local_28 + *(long *)(local_28 + 0x10));
        FUN_00198484(&local_28);
        goto LAB_002e6fa0;
      }
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMetaMethod::methodSignature();
      lVar3 = *(long *)(local_28 + 0x10);
                    /* try { // try from 002e7024 to 002e703f has its CatchHandler @ 002e71c4 */
      uVar5 = QMetaObject::className(this_00);
      QMessageLogger::warning
                ((char *)local_20,"QObject::connect: Can\'t find method %s on instance of class %s",
                 local_28 + lVar3,uVar5);
    }
    plVar7 = &local_28;
  }
LAB_002e6fa0:
  FUN_00198484(plVar7);
LAB_002e6fa4:
  *param_1_00 = 0;
  return param_1_00;
}

