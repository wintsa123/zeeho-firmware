// 功能：QSharedMemory：设置 Key。
// 名称：setKey
// 地址：0x415b81c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::setKey(QString const&) */

void __thiscall QSharedMemory::setKey(QSharedMemory *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar3 = *(int *)(this + 4);
  iVar1 = ::operator==(param_1,(QString *)(iVar3 + 0x48));
  if (iVar1 != 0) {
    FUN_414dabe4(&local_30,"qipc_sharedmemory_");
    FUN_414f8bc8(auStack_38,local_30,uStack_2c);
    FUN_415b7a30((QString *)&local_34,param_1,auStack_38);
    iVar1 = ::operator==((QString *)&local_34,(QString *)(iVar3 + 0x4c));
    FUN_414d7bdc((QString *)&local_34);
    FUN_414d7bdc(auStack_38);
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = isAttached(this);
  if (iVar1 != 0) {
    detach(this);
  }
  FUN_415ba714(iVar3);
  QString::operator=((QString *)(iVar3 + 0x48),param_1);
  FUN_414dabe4(&local_30,"qipc_sharedmemory_");
  FUN_414f8bc8(auStack_38,local_30,uStack_2c);
  FUN_415b7a30((QString *)&local_34,param_1,auStack_38);
  uVar2 = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)(iVar3 + 0x4c) = local_34;
  local_34 = uVar2;
  FUN_414d7bdc((QString *)&local_34);
  FUN_414d7bdc(auStack_38);
  return;
}
