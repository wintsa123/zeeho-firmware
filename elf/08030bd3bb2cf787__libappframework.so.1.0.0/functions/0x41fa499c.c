// 功能：返回 UI 管理器保存的主区域 QRect（成员 +0x44 起四个 int）的拷贝。
// 名称：getMainAreaRect
// 地址：0x41fa499c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::getMainAreaRect() const */

void spappframework::UIManagerIpml::getMainAreaRect(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x48);
  uVar2 = *(undefined4 *)(in_r1 + 0x4c);
  uVar3 = *(undefined4 *)(in_r1 + 0x50);
  *in_r0 = *(undefined4 *)(in_r1 + 0x44);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  return;
}
