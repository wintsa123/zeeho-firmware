// 功能：UIManager：设置 RightDrive。
// 名称：setRightDrive
// 地址：0x41fa4dd0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManager::setRightDrive(bool, bool) */

void __thiscall spappframework::UIManager::setRightDrive(UIManager *this,bool param_1,bool param_2)

{
  UIManagerIpml *local_18;
  uint uStack_14;
  uint uStack_10;

  uStack_10 = (uint)param_2;
  uStack_14 = (uint)param_1;
  if (uStack_14 == 0) {
    local_18 = (UIManagerIpml *)this;
    UIManagerIpml::self();
    if (local_18 != (UIManagerIpml *)0x0) {
      UIManagerIpml::setRightDrive(local_18,SUB41(this,0));
    }
    QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
              ((QSharedPointer<spappframework::UIManagerIpml> *)&local_18);
  }
  else {
    gRightDrive = SUB41(this,0);
  }
  return;
}
