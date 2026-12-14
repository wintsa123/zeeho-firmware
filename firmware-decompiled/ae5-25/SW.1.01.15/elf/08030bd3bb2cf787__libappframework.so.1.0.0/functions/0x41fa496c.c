// 功能：返回 UI 管理器保存的桌面区域 QRect（成员 +0x14 起四个 int）的拷贝。
// 名称：getDesktopRect
// 地址：0x41fa496c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::getDesktopRect() const */

void spappframework::UIManagerIpml::getDesktopRect(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x18);
  uVar2 = *(undefined4 *)(in_r1 + 0x1c);
  uVar3 = *(undefined4 *)(in_r1 + 0x20);
  *in_r0 = *(undefined4 *)(in_r1 + 0x14);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  return;
}
