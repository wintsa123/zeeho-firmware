// 功能：UIManager：读取 UIHerarchy。
// 名称：getUIHerarchy
// 地址：0x41fa4cf0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManager::getUIHerarchy(spappframework::UIHerarchy) */

undefined4 __thiscall spappframework::UIManager::getUIHerarchy(UIManager *this,undefined4 param_2)

{
  undefined4 uVar1;
  UIManagerIpml *local_18;
  undefined4 uStack_14;

  local_18 = (UIManagerIpml *)this;
  uStack_14 = param_2;
  UIManagerIpml::self();
  uVar1 = 0;
  if (local_18 != (UIManagerIpml *)0x0) {
    uVar1 = UIManagerIpml::getUIHerarchy(local_18,this);
  }
  QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
            ((QSharedPointer<spappframework::UIManagerIpml> *)&local_18);
  return uVar1;
}
