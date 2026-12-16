// 功能：实现 tryLockForWrite：设置、写入或发送数据；调用 QReadWriteLock::tryLockForWrite、FUN_414de02c、QThread::currentThreadId、QWaitCondition::wait、FUN_414debf8，操作全局量 LAB_414dedb4，根据条件分支处理，包含循环遍历。
// 名称：tryLockForWrite
// 地址：0x414ded86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::tryLockForWrite(int) */

char QReadWriteLock::tryLockForWrite(int param_1)

{
  int iVar1;
  ulong in_r1;
  QMutex *pQVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar3;
  char cVar4;
  undefined1 auStack_1c [4];

  FUN_414de02c(auStack_1c,*(undefined4 *)param_1,in_r2,in_r3,param_1);
  cVar4 = *(char *)(*(int *)param_1 + 0x18);
  if (cVar4 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = QThread::currentThreadId();
    iVar3 = *(int *)param_1;
    if (*(int *)(iVar3 + 0x1c) == iVar1) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
      goto LAB_414dedb4;
    }
  }
  if ((int)in_r1 < 0) {
    in_r1 = 0xffffffff;
  }
  do {
    pQVar2 = *(QMutex **)param_1;
    if (*(int *)(pQVar2 + 0xc) == 0) {
      if (pQVar2[0x18] != (QMutex)0x0) {
        *(int *)(pQVar2 + 0x1c) = iVar1;
      }
      cVar4 = '\x01';
      *(undefined4 *)(pQVar2 + 0xc) = 0xffffffff;
      goto LAB_414dedb4;
    }
    *(int *)(pQVar2 + 0x14) = *(int *)(pQVar2 + 0x14) + 1;
    iVar3 = QWaitCondition::wait((QWaitCondition *)(pQVar2 + 8),pQVar2,in_r1);
    *(int *)(*(int *)param_1 + 0x14) = *(int *)(*(int *)param_1 + 0x14) + -1;
  } while (iVar3 != 0);
  cVar4 = '\0';
LAB_414dedb4:
  FUN_414debf8(auStack_1c);
  return cVar4;
}
