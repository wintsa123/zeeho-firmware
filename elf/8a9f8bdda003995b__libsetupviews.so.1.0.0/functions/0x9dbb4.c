// 功能：SetupNcmTest：重置 ServerBtn。
// 名称：resetServerBtn
// 地址：0x9dbb4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::resetServerBtn(QString) */

void __thiscall SetupNcmTest::resetServerBtn(SetupNcmTest *this,QString *param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = QString::operator==(param_2,"S_UDP");
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,"S_TCP");
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,"S_STOP");
      if (iVar2 == 0) {
        return;
      }
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x58),0));
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x5c);
      goto LAB_0009dbd8;
    }
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x58);
  }
  else {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x5c);
  }
  SpLockButton::setIsDown((bool)uVar1);
  uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x60);
LAB_0009dbd8:
  SpLockButton::setIsDown((bool)uVar1);
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x4c),0));
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x40),0));
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x44),0));
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x48),0));
  return;
}
