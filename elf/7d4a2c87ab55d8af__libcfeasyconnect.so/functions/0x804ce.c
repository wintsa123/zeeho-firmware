// 功能：计算弹窗位置：通过对象的两个虚表方法取得基准坐标，写入 x/y 以及加固定宽高偏移的矩形。
// 名称：dialogPos
// 地址：0x804ce
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::dialogPos() */

void BaseWidget::dialogPos(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int *in_r1;

  iVar1 = (**(code **)(*in_r1 + 0xd4))();
  iVar2 = (**(code **)(*in_r1 + 0xd8))();
  *in_r0 = iVar1;
  in_r0[1] = iVar2;
  in_r0[2] = iVar1 + 0x10a;
  in_r0[3] = iVar2 + 0x3b;
  return;
}
