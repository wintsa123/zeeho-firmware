// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QSharedMemory::detach、isAttached、FUN_414dabe4、FUN_414f8bc8、FUN_415b836c，使用字符串 "QSharedMemory::detach"，并访问全局量 LAB_415b813a，根据条件分支处理。
// 名称：detach
// 地址：0x415b80e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::detach() */

undefined4 __thiscall QSharedMemory::detach(QSharedMemory *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QSharedMemory *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(this + 4);
  iVar1 = isAttached(this);
  if (iVar1 == 0) {
    return 0;
  }
  local_28 = this;
  if (*(undefined1 **)(iVar3 + 0x48) != QArrayData::shared_null) {
    FUN_414dabe4(&local_20,"QSharedMemory::detach");
    FUN_414f8bc8(auStack_24,local_20,uStack_1c);
    iVar1 = FUN_415b836c(iVar3,&local_28,auStack_24);
    FUN_414d7bdc(auStack_24);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_415b813a;
  }
  uVar2 = FUN_415ba978(iVar3);
LAB_415b813a:
  FUN_415b83fc(&local_28);
  return uVar2;
}
