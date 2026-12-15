// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsWidget::style、VectorSignedToFloat，返回处理结果。
// 名称：FUN_4197f7a4
// 地址：0x4197f7a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4197f7a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint in_fpscr;

  piVar1 = (int *)QGraphicsWidget::style();
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1a,param_2,0,param_4);
  uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  return uVar2;
}
