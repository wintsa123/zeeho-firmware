// 功能：实现 lock：执行同步、等待或加解锁操作；调用 QSharedMemory::lock、QSystemSemaphore::acquire、FUN_414dabe4、FUN_414f8bc8、QMetaObject::tr，使用字符串 "QSharedMemory::lock"，根据条件分支处理，读写参数对象字段。
// 名称：lock
// 地址：0x415b7d60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::lock() */

uint __thiscall QSharedMemory::lock(QSharedMemory *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 auStack_3c [4];
  char acStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar3 = *(int *)(this + 4);
  uVar2 = (uint)*(byte *)(iVar3 + 0x5c);
  if (uVar2 == 0) {
    uVar2 = QSystemSemaphore::acquire((QSystemSemaphore *)(iVar3 + 0x58));
    if (uVar2 == 0) {
      FUN_414dabe4(&local_34,"QSharedMemory::lock");
      FUN_414f8bc8(auStack_3c,local_34,uStack_30);
      uVar4 = 0xffff;
      QMetaObject::tr(acStack_38,(char *)&staticMetaObject,0x4168c027);
      QString::arg(&local_34,acStack_38,auStack_3c,0,CONCAT22(uVar4,0x20));
      uVar1 = *(undefined4 *)(iVar3 + 0x54);
      *(undefined4 *)(iVar3 + 0x54) = local_34;
      local_34 = uVar1;
      FUN_414d7bdc(&local_34);
      FUN_414d7bdc(acStack_38);
      *(undefined4 *)(iVar3 + 0x50) = 6;
      FUN_414d7bdc(auStack_3c);
    }
    else {
      *(undefined1 *)(iVar3 + 0x5c) = 1;
    }
  }
  else {
    local_34 = 1;
    uStack_30 = 0x1fb;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qsharedmemory.cpp"
    ;
    local_28 = "bool QSharedMemory::lock()";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QSharedMemory::lock: already locked");
  }
  return uVar2;
}
