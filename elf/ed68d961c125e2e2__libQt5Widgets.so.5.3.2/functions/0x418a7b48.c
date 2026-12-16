// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、QFont::QFont、QLocale::QLocale、QIcon::QIcon、QBrush::QBrush，读写参数对象字段，返回处理结果。
// 名称：FUN_418a7b48
// 地址：0x418a7b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a7b48(QStyleOption *param_1,QStyleOption *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QStyleOption::QStyleOption(param_1,4,10);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  QFont::QFont((QFont *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x54) = 0;
  QLocale::QLocale((QLocale *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  QIcon::QIcon((QIcon *)(param_1 + 0x74));
  *(undefined4 **)(param_1 + 0x78) = &QArrayData::shared_null;
  QBrush::QBrush((QBrush *)(param_1 + 0x80));
  QStyleOption::operator=(param_1,param_2);
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  uVar2 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  QFont::operator=((QFont *)(param_1 + 0x48),(QFont *)(param_2 + 0x48));
  param_1[0x50] = param_2[0x50];
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  QLocale::operator=((QLocale *)(param_1 + 0x58),(QLocale *)(param_2 + 0x58));
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  uVar1 = *(undefined4 *)(param_2 + 100);
  uVar2 = *(undefined4 *)(param_2 + 0x68);
  uVar3 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  *(undefined4 *)(param_1 + 0x6c) = uVar3;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  QIcon::operator=((QIcon *)(param_1 + 0x74),(QIcon *)(param_2 + 0x74));
  QString::operator=((QString *)(param_1 + 0x78),(QString *)(param_2 + 0x78));
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  QBrush::operator=((QBrush *)(param_1 + 0x80),(QBrush *)(param_2 + 0x80));
  return param_1;
}
