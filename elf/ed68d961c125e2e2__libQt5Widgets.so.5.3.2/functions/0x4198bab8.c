// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::~QAbstractAnimation，操作全局量 PTR_metaObject_41a2fad8，返回处理结果。
// 名称：FUN_4198bab8
// 地址：0x4198bab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractAnimation * FUN_4198bab8(QAbstractAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2fad8;
  QAbstractAnimation::~QAbstractAnimation(param_1);
  return param_1;
}
