// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_metaObject_41bf3f0c，返回处理结果。
// 名称：FUN_41bc24cc
// 地址：0x41bc24cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41bc24cc(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41bf3f0c;
  QObject::~QObject(param_1);
  return param_1;
}
