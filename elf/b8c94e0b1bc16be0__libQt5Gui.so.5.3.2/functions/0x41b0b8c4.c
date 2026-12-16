// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b0b794、FUN_41b0bdc4、FUN_41b0c2f8、FUN_41b0c2a6、QObject::~QObject，操作全局量 PTR_metaObject_41bf1d00，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0b8c4
// 地址：0x41b0b8c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41b0b8c4(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41bf1d00;
  FUN_41b0b794();
  FUN_41b0bdc4(param_1 + 0x10);
  FUN_41b0c2f8(param_1 + 0xc);
  FUN_41b0c2a6(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
