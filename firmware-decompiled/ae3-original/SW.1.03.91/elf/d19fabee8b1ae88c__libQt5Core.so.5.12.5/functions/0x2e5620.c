// 功能：断开 Qt 信号连接。
// rea decompile_all
// name: QObject::disconnect
// address: 0x2e5620
// body: available
// range: 0x2e5620-0x2e59e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::disconnect(QObject const*, QMetaMethod const&, QObject const*, QMetaMethod const&) */

char QObject::disconnect(QObject *param_1,QMetaMethod *param_2,QObject *param_3,QMetaMethod *param_4
                        )

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  QMetaObject *pQVar5;
  undefined8 uVar6;
  long lVar7;
  int local_38;
  int local_34;
  undefined4 *local_30;
  long local_28;
  long local_20 [3];
  char *local_8;
  
  if ((param_1 == (QObject *)0x0) || ((param_3 == (QObject *)0x0 && (*(long *)param_4 != 0)))) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)local_20,"QObject::disconnect: Unexpected null parameter");
  }
  else {
    if ((*(long *)param_2 == 0) || (iVar4 = QMetaMethod::methodType(param_2), iVar4 == 1)) {
      if ((*(long *)param_4 == 0) || (iVar4 = QMetaMethod::methodType(param_4), iVar4 != 3)) {
        local_30 = &QArrayData::shared_null;
        if (*(long *)param_2 != 0) {
                    /* try { // try from 002e57d8 to 002e582f has its CatchHandler @ 002e5a40 */
          QMetaMethod::methodSignature();
          iVar4 = *(int *)(local_20[0] + 4);
          uVar1 = iVar4 + 1;
          cVar3 = FUN_0019a450(local_30);
          if ((cVar3 == '\0') && (iVar4 + 2U <= (local_30[2] & 0x7fffffff))) {
            *(byte *)((long)local_30 + 0xb) = *(byte *)((long)local_30 + 0xb) | 0x80;
          }
          else {
            uVar2 = local_30[1];
            if ((uint)local_30[1] < uVar1) {
              uVar2 = uVar1;
            }
                    /* try { // try from 002e584c to 002e584f has its CatchHandler @ 002e5a08 */
            QByteArray::reallocData((QByteArray *)&local_30,uVar2 + 1);
          }
          FUN_00198484((QByteArray *)local_20);
          QByteArray::append((QByteArray *)&local_30,'2');
                    /* try { // try from 002e585c to 002e585f has its CatchHandler @ 002e5a40 */
          QMetaMethod::methodSignature();
                    /* try { // try from 002e5868 to 002e586b has its CatchHandler @ 002e5a20 */
          QByteArray::append((QByteArray *)&local_30,(QByteArray *)local_20);
          FUN_00198484((QByteArray *)local_20);
        }
                    /* try { // try from 002e5884 to 002e58d7 has its CatchHandler @ 002e5a40 */
        FUN_002e23f0(param_1,param_2,&local_38,(QByteArray *)local_20);
        FUN_002e23f0(param_3,param_4,(QByteArray *)local_20,&local_34);
        if ((*(long *)param_2 == 0) || (local_38 != -1)) {
          if ((param_3 == (QObject *)0x0) || ((*(long *)param_4 == 0 || (local_34 != -1)))) {
                    /* try { // try from 002e59bc to 002e59e3 has its CatchHandler @ 002e5a40 */
            cVar3 = FUN_002e5440(param_1,local_38,*(long *)param_2,param_3,local_34,0,0);
            if ((cVar3 != '\0') && (*(long *)param_2 == 0)) {
              (**(code **)(*(long *)param_1 + 0x58))(param_1,param_2);
            }
            goto LAB_002e591c;
          }
          local_20[0] = 2;
          local_20[1] = 0;
          local_8 = "default";
          local_20[2] = 0;
                    /* try { // try from 002e5964 to 002e5967 has its CatchHandler @ 002e5a40 */
          QMetaMethod::methodSignature();
          lVar7 = *(long *)(local_28 + 0x10);
                    /* try { // try from 002e5980 to 002e599f has its CatchHandler @ 002e5a34 */
          pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)param_3)(param_3);
          uVar6 = QMetaObject::className(pQVar5);
          QMessageLogger::warning
                    ((char *)local_20,"QObject::disconect: method %s not found on class %s",
                     local_28 + lVar7,uVar6);
        }
        else {
          local_20[0] = 2;
          local_20[1] = 0;
          local_8 = "default";
          local_20[2] = 0;
          QMetaMethod::methodSignature();
          lVar7 = *(long *)(local_28 + 0x10);
                    /* try { // try from 002e58f0 to 002e590f has its CatchHandler @ 002e5a24 */
          pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
          uVar6 = QMetaObject::className(pQVar5);
          QMessageLogger::warning
                    ((char *)local_20,"QObject::disconect: signal %s not found on class %s",
                     local_28 + lVar7,uVar6);
        }
        cVar3 = '\0';
        FUN_00198484(&local_28);
LAB_002e591c:
        FUN_00198484((QByteArray *)&local_30);
        return cVar3;
      }
      local_20[0] = 2;
      local_20[1] = 0;
      local_8 = "default";
      local_20[2] = 0;
      pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)param_3)(param_3);
      uVar6 = QMetaObject::className(pQVar5);
      QMetaMethod::methodSignature();
                    /* try { // try from 002e57ac to 002e57af has its CatchHandler @ 002e59fc */
      QMessageLogger::warning
                ((char *)local_20,"QObject::disconect: cannot use constructor as argument %s::%s",
                 uVar6,local_28 + *(long *)(local_28 + 0x10));
    }
    else {
      local_20[0] = 2;
      local_20[1] = 0;
      local_8 = "default";
      local_20[2] = 0;
      pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
      uVar6 = QMetaObject::className(pQVar5);
      QMetaMethod::methodSignature();
                    /* try { // try from 002e5728 to 002e572b has its CatchHandler @ 002e59e8 */
      QMessageLogger::warning
                ((char *)local_20,"QObject::%s: Attempt to %s non-signal %s::%s","disconnect",
                 "unbind",uVar6,local_28 + *(long *)(local_28 + 0x10));
    }
    FUN_00198484(&local_28);
  }
  return '\0';
}

