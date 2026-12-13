// 功能：UIManager：读取 NotifyManagerObj。
// 名称：getNotifyManagerObj
// 地址：0x41fa4e4e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManager::getNotifyManagerObj() */

undefined4 spappframework::UIManager::getNotifyManagerObj(void)

{
  UIManagerIpml *in_r0;
  undefined4 uVar1;
  UIManagerIpml *local_18 [3];

  local_18[0] = in_r0;
  UIManagerIpml::self();
  uVar1 = 0;
  if (local_18[0] != (UIManagerIpml *)0x0) {
    uVar1 = UIManagerIpml::getNotifyManagerObj(local_18[0]);
  }
  QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
            ((QSharedPointer<spappframework::UIManagerIpml> *)local_18);
  return uVar1;
}
