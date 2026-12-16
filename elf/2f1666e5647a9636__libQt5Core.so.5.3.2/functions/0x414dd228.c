// 功能：QFutureInterfaceBase：设置 Throttled。
// 名称：setThrottled
// 地址：0x414dd228
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setThrottled(bool) */

void __thiscall QFutureInterfaceBase::setThrottled(QFutureInterfaceBase *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_14;

  uVar1 = (uint)param_1;
  iVar2 = *(int *)(this + 4);
  uVar3 = *(uint *)(iVar2 + 0x20) & 0x20;
  if (uVar1 == 0) {
    if (uVar3 == 0) {
      return;
    }
  }
  else if (uVar3 != 0) {
    return;
  }
  uStack_14 = uVar1;
  FUN_414de02c(&uStack_14,iVar2 + 8,iVar2,uVar3,this);
  iVar2 = *(int *)(this + 4);
  uVar3 = *(uint *)(iVar2 + 0x20);
  if (uVar1 == 0) {
    *(uint *)(iVar2 + 0x20) = uVar3 & 0xffffffdf;
    if (-1 < (int)(uVar3 << 0x1b)) {
      QWaitCondition::wakeAll();
    }
  }
  else {
    *(uint *)(iVar2 + 0x20) = uVar3 | 0x20;
  }
  FUN_414dd1d8(&uStack_14);
  return;
}
