// 功能：实现 geometry：处理相关业务逻辑；调用 QLayout::geometry，返回处理结果。
// 名称：geometry
// 地址：0x4187d108
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::geometry() const */

void QLayout::geometry(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 4);
  uVar1 = *(undefined4 *)(iVar3 + 0x60);
  uVar2 = *(undefined4 *)(iVar3 + 100);
  uVar4 = *(undefined4 *)(iVar3 + 0x68);
  *in_r0 = *(undefined4 *)(iVar3 + 0x5c);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
