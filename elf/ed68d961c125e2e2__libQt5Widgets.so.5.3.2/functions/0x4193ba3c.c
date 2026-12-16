// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractButton::~QAbstractButton，操作全局量 PTR_LAB_4193635e_1_41a2d414、PTR_LAB_4193ba5c_1_41a2d4f0，读写参数对象字段，返回处理结果。
// 名称：FUN_4193ba3c
// 地址：0x4193ba3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_4193ba3c(QAbstractButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_4193635e_1_41a2d414;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4193ba5c_1_41a2d4f0;
  QAbstractButton::~QAbstractButton(param_1);
  return param_1;
}
