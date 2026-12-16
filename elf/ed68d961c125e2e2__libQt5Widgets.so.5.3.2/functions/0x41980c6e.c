// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、operator_new、QWidget::QWidget、QStyleOption::init，操作全局量 PTR_FUN_41980c34_1_41a28158，读写参数对象字段，返回处理结果。
// 名称：FUN_41980c6e
// 地址：0x41980c6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41980c6e(undefined4 *param_1,undefined4 param_2)

{
  QWidget *pQVar1;

  param_1[2] = param_2;
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf8 | 2;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_41980c34_1_41a28158;
  QStyleOption::QStyleOption((QStyleOption *)(param_1 + 4),1,0);
  pQVar1 = operator_new(0x18);
  QWidget::QWidget(pQVar1,0,0);
  param_1[0x10] = pQVar1;
  QStyleOption::init((QStyleOption *)(param_1 + 4),pQVar1);
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
  return param_1;
}
