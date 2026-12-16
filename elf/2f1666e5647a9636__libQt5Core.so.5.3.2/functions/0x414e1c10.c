// 功能：实现 wait：执行同步、等待或加解锁操作；调用 QThread::wait、FUN_414de02c、pthread_self、QMessageLogger::warning、QWaitCondition::wait，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414e1c58，根据条件分支处理。
// 名称：wait
// 地址：0x414e1c10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::wait(unsigned long) */

undefined4 __thiscall QThread::wait(QThread *this,ulong param_1)

{
  pthread_t pVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)(this + 4);
  FUN_414de02c(&local_30,iVar4 + 0x40);
  pVar1 = pthread_self();
  if (*(pthread_t *)(iVar4 + 0x5c) == pVar1) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x61;
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread_unix.cpp"
    ;
    local_20 = "bool QThread::wait(long unsigned int)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QThread::wait: Thread tried to wait on itself");
    uVar3 = 0;
  }
  else {
    if ((*(char *)(iVar4 + 0x49) == '\0') && (*(char *)(iVar4 + 0x48) != '\0')) {
      do {
        iVar2 = QWaitCondition::wait
                          ((QWaitCondition *)(iVar4 + 0x60),(QMutex *)(local_30 & 0xfffffffe),
                           param_1);
        uVar3 = 0;
        if (iVar2 == 0) goto LAB_414e1c58;
      } while (*(char *)(iVar4 + 0x48) != '\0');
    }
    uVar3 = 1;
  }
LAB_414e1c58:
  FUN_414e15ec(&local_30);
  return uVar3;
}
