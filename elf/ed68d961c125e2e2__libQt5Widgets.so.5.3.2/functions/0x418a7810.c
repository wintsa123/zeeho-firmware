// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::convertToFormat_inplace、QImage::convertToFormat_helper、QPaintDevice::QPaintDevice，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a7810
// 地址：0x418a7810
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_418a7810(QPaintDevice *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = QImage::convertToFormat_inplace(param_2,param_3,param_4);
  if (iVar1 == 0) {
    QImage::convertToFormat_helper(param_1,param_2,param_3,param_4);
  }
  else {
    QPaintDevice::QPaintDevice(param_1);
    *(code **)param_1 = QFontMetrics::width;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return param_1;
}
