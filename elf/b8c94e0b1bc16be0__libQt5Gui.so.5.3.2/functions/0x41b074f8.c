// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ade、FUN_41adc2cc、QImageIOHandler::~QImageIOHandler，操作全局量 PTR_FUN_41b074f8_1_41bf1c58，读写参数对象字段，返回处理结果。
// 名称：FUN_41b074f8
// 地址：0x41b074f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b074f8(QImageIOHandler *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b074f8_1_41bf1c58;
  FUN_41ad6ade(param_1 + 0x24);
  FUN_41adc2cc(param_1 + 0x1c);
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
