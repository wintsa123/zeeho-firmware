// 功能：实现 unlock：执行同步、等待或加解锁操作；调用 QSharedMemory::unlock、QSystemSemaphore::release、FUN_414dabe4、FUN_414f8bc8、QMetaObject::tr，使用字符串 "QSharedMemory::unlock"，根据条件分支处理，读写参数对象字段。
// 名称：unlock
// 地址：0x415b7e54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::unlock() */

int __thiscall QSharedMemory::unlock(QSharedMemory *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 auStack_30 [4];
  char acStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(this + 4);
  iVar1 = 0;
  if (*(char *)(iVar3 + 0x5c) != '\0') {
    *(undefined1 *)(iVar3 + 0x5c) = 0;
    iVar1 = QSystemSemaphore::release(iVar3 + 0x58);
    if (iVar1 == 0) {
      FUN_414dabe4(&local_28,"QSharedMemory::unlock");
      FUN_414f8bc8(auStack_30,local_28,uStack_24);
      uVar4 = 0xffff;
      QMetaObject::tr(acStack_2c,(char *)&staticMetaObject,0x4168c050);
      QString::arg(&local_28,acStack_2c,auStack_30,0,CONCAT22(uVar4,0x20));
      uVar2 = *(undefined4 *)(iVar3 + 0x54);
      *(undefined4 *)(iVar3 + 0x54) = local_28;
      local_28 = uVar2;
      FUN_414d7bdc(&local_28);
      FUN_414d7bdc(acStack_2c);
      *(undefined4 *)(iVar3 + 0x50) = 6;
      FUN_414d7bdc(auStack_30);
    }
  }
  return iVar1;
}
