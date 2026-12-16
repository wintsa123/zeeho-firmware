// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5570、QObject::~QObject，操作全局量 PTR_LAB_415d91dc_1_41788268、PTR_metaObject_417882dc，读写参数对象字段，返回处理结果。
// 名称：FUN_415d93dc
// 地址：0x415d93dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415d93dc(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415d91dc_1_41788268;
  FUN_414d5570(param_1 + 0x2c);
  FUN_414d5570(param_1 + 0x24);
  FUN_414d5570(param_1 + 0x20);
  *(undefined ***)param_1 = &PTR_metaObject_417882dc;
  QObject::~QObject(param_1);
  return param_1;
}
