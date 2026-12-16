// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、QIcon::QIcon，读写参数对象字段，返回处理结果。
// 名称：FUN_418a79d8
// 地址：0x418a79d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a79d8(QStyleOption *param_1,QStyleOption *param_2)

{
  undefined4 uVar1;

  QStyleOption::QStyleOption(param_1,1,2);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 **)(param_1 + 0x34) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  QStyleOption::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  QString::operator=((QString *)(param_1 + 0x34),(QString *)(param_2 + 0x34));
  QIcon::operator=((QIcon *)(param_1 + 0x38),(QIcon *)(param_2 + 0x38));
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return param_1;
}
