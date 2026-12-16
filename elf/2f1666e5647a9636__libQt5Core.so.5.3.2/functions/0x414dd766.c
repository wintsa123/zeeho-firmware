// 功能：QFutureInterfaceBase：设置 Paused。
// 名称：setPaused
// 地址：0x414dd766
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setPaused(bool) */

void __thiscall QFutureInterfaceBase::setPaused(QFutureInterfaceBase *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [28];

  FUN_414de02c(auStack_38,*(int *)(this + 4) + 8);
  iVar1 = *(int *)(this + 4);
  if (param_1) {
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10;
    FUN_414de048(auStack_34,3,0xffffffff);
    FUN_414dd620(iVar1,auStack_34);
  }
  else {
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffffef;
    QWaitCondition::wakeAll();
    uVar2 = *(undefined4 *)(this + 4);
    FUN_414de048(auStack_34,4,0xffffffff);
    FUN_414dd620(uVar2,auStack_34);
  }
  FUN_414de084(auStack_34);
  FUN_414dd1d8(auStack_38);
  return;
}
