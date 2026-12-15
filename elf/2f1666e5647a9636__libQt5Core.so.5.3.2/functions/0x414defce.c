// 功能：实现 tryLockForRead：查询、读取或获取所需数据；调用 QReadWriteLock::tryLockForRead、FUN_414de02c、QThread::currentThreadId、FUN_414df1bc、FUN_414df0a0，操作全局量 LAB_414df022，根据条件分支处理，包含循环遍历。
// 名称：tryLockForRead
// 地址：0x414defce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::tryLockForRead(int) */

char __thiscall QReadWriteLock::tryLockForRead(QReadWriteLock *this,int param_1)

{
  int iVar1;
  QMutex *pQVar2;
  char cVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24 [2];

  FUN_414de02c(auStack_2c,*(undefined4 *)this);
  local_28 = 0;
  cVar3 = *(char *)(*(int *)this + 0x18);
  if (cVar3 != '\0') {
    local_28 = QThread::currentThreadId();
    iVar1 = FUN_414df1bc(*(int *)this + 0x20,&local_28);
    iVar4 = *(int *)this;
    FUN_414df0a0(iVar4 + 0x20);
    if (iVar1 != *(int *)(iVar4 + 0x20)) {
      iVar4 = *(int *)this;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
      goto LAB_414df022;
    }
  }
  if (param_1 < 0) {
    param_1 = 0xffffffff;
  }
  do {
    pQVar2 = *(QMutex **)this;
    if ((-1 < *(int *)(pQVar2 + 0xc)) && (*(int *)(pQVar2 + 0x14) == 0)) {
      if (pQVar2[0x18] != (QMutex)0x0) {
        local_24[0] = 1;
        FUN_414df1d4(pQVar2 + 0x20,&local_28,local_24);
      }
      cVar3 = '\x01';
      *(int *)(*(int *)this + 0xc) = *(int *)(*(int *)this + 0xc) + 1;
      goto LAB_414df022;
    }
    *(int *)(pQVar2 + 0x10) = *(int *)(pQVar2 + 0x10) + 1;
    iVar1 = QWaitCondition::wait((QWaitCondition *)(pQVar2 + 4),pQVar2,param_1);
    *(int *)(*(int *)this + 0x10) = *(int *)(*(int *)this + 0x10) + -1;
  } while (iVar1 != 0);
  cVar3 = '\0';
LAB_414df022:
  FUN_414debf8(auStack_2c);
  return cVar3;
}
