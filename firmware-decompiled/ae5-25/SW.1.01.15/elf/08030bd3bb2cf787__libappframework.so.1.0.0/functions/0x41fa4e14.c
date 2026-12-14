// 功能：获取主区域：取 UI 管理器单例，为空时返回 (0,0,-1,-1)，否则转发到 UIManagerIpml::getMainAreaRect。
// 名称：getMainAreaRect
// 地址：0x41fa4e14
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManager::getMainAreaRect() */

void spappframework::UIManager::getMainAreaRect(void)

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
    UIManagerIpml::getMainAreaRect();
  }
  QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
            ((QSharedPointer<spappframework::UIManagerIpml> *)local_18);
  return;
}
