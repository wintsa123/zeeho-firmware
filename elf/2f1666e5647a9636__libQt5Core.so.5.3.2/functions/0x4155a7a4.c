// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4155a738、QNonContiguousByteDevice::~QNonContiguousByteDevice，操作全局量 PTR_metaObject_41787098，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155a7a4
// 地址：0x4155a7a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a7a4(QNonContiguousByteDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41787098;
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_4155a738();
  }
  QNonContiguousByteDevice::~QNonContiguousByteDevice(param_1);
  return param_1;
}
