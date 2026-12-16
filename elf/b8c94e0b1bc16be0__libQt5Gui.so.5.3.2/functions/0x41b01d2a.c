// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap、FUN_41ad6a76、QImage::size、QPixmap::convertFromImage、QPixmap::setDevicePixelRatio，读写参数对象字段，返回处理结果。
// 名称：FUN_41b01d2a
// 地址：0x41b01d2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b01d2a(QPixmap *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = param_4;
  QPixmap::QPixmap(param_1);
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  FUN_41ad6a76();
  QImage::size();
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x28) = param_5;
  QPixmap::convertFromImage(param_1,param_3,0,param_5,uVar1);
  QPixmap::setDevicePixelRatio(param_1,1.0);
  return param_1;
}
