// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractButton::~QAbstractButton，操作全局量 PTR_LAB_418d4a9a_1_41a2a080、PTR_LAB_418d6b64_1_41a2a15c，读写参数对象字段，返回处理结果。
// 名称：FUN_418d6b44
// 地址：0x418d6b44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_418d6b44(QAbstractButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418d4a9a_1_41a2a080;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418d6b64_1_41a2a15c;
  QAbstractButton::~QAbstractButton(param_1);
  return param_1;
}
