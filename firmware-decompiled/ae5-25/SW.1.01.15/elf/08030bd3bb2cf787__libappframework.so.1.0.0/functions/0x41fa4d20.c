// 功能：获取桌面区域：取 UI 管理器单例，为空时返回 (0,0,-1,-1)，否则转发到 UIManagerIpml::getDesktopRect。
// 名称：getDeskTopRect
// 地址：0x41fa4d20
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManager::getDeskTopRect() */

void spappframework::UIManager::getDeskTopRect(void)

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
    UIManagerIpml::getDesktopRect();
  }
  QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
            ((QSharedPointer<spappframework::UIManagerIpml> *)local_18);
  return;
}
