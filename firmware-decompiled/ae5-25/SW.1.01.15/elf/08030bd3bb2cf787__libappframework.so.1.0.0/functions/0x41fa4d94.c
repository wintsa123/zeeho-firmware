// 功能：功能未能确认；可见对 UIManagerIpml::self、UIManagerIpml::getSystemViewRect 的调用。
// 名称：getSystemViewRect
// 地址：0x41fa4d94
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManager::getSystemViewRect() */

void spappframework::UIManager::getSystemViewRect(void)

{
  undefined4 *in_r0;
  undefined4 *local_18 [3];

  local_18[0] = in_r0;
  UIManagerIpml::self();
  if (local_18[0] == (undefined4 *)0x0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  else {
    UIManagerIpml::getSystemViewRect();
  }
  QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
            ((QSharedPointer<spappframework::UIManagerIpml> *)local_18);
  return;
}
