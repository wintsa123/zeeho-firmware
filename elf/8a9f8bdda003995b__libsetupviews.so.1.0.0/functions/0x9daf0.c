// 功能：SetupNcmTest：重置 ClientBtn。
// 名称：resetClientBtn
// 地址：0x9daf0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::resetClientBtn(QString) */

void __thiscall SetupNcmTest::resetClientBtn(SetupNcmTest *this,QString *param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = QString::operator==(param_2,"C_UPD50");
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,"C_UPD100");
    if (iVar2 != 0) {
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x4c);
      goto LAB_0009db0a;
    }
    iVar2 = QString::operator==(param_2,"C_TCP");
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,"C_STOP");
      if (iVar2 == 0) {
        return;
      }
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x4c),0));
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x40),0));
      uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x44);
      goto LAB_0009db1e;
    }
    SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x4c),0));
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x40);
  }
  else {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x40);
LAB_0009db0a:
    SpLockButton::setIsDown((bool)uVar1);
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x44);
  }
  SpLockButton::setIsDown((bool)uVar1);
  uVar1 = (undefined1)*(undefined4 *)(*(int *)(this + 0x20) + 0x48);
LAB_0009db1e:
  SpLockButton::setIsDown((bool)uVar1);
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x58),0));
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x5c),0));
  SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x60),0));
  return;
}
