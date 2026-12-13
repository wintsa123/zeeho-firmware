// 功能：构造 UIManagerIpml 对象。
// 名称：UIManagerIpml
// 地址：0x41fa4bd0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::UIManagerIpml() */

UIManagerIpml * __thiscall spappframework::UIManagerIpml::UIManagerIpml(UIManagerIpml *this)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  QApplication::desktop();
  QDesktopWidget::availableGeometry((int)&local_28);
  *(undefined4 *)(this + 0x14) = local_28;
  *(undefined4 *)(this + 0x18) = uStack_24;
  *(undefined4 *)(this + 0x1c) = uStack_20;
  *(undefined4 *)(this + 0x20) = uStack_1c;
  initHierarchy(this);
  initNotifyManager(this);
  setRightDrive(this,(bool)gRightDrive);
  return this;
}
