// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageIOHandler::QImageIOHandler、QImage::QImage、operator_new、FUN_000119d8，操作全局量 PTR_FUN_00012288_1_00023e30，读写参数对象字段，返回处理结果。
// 名称：FUN_00011cc4
// 地址：0x11cc4
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00011cc4(QImageIOHandler *param_1)

{
  void *pvVar1;

  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00012288_1_00023e30;
  *(undefined4 **)(param_1 + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x10) = &QArrayData::shared_null;
  QImage::QImage((QImage *)(param_1 + 0x14));
  *(undefined4 **)(param_1 + 0x30) = &QArrayData::shared_null;
  pvVar1 = operator_new(0xd8);
  FUN_000119d8();
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 100;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(void **)(param_1 + 8) = pvVar1;
  param_1[0x34] = (QImageIOHandler)0x0;
  return param_1;
}
