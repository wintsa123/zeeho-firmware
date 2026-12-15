// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QApplication::desktop、QDesktopWidget::screen、VectorSignedToFloat，返回处理结果。
// 名称：FUN_41989428
// 地址：0x41989428
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41989428(undefined4 param_1,int param_2)

{
  QDesktopWidget *this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;

  this = (QDesktopWidget *)QApplication::desktop();
  iVar1 = QDesktopWidget::screen(this,param_2);
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x10))(iVar1 + 8,9);
  uVar3 = (**(code **)(*(int *)(iVar1 + 8) + 0x10))(iVar1 + 8,10);
  uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(uVar3,uVar2);
}
