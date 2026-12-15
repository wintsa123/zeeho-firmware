// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、QIcon::QIcon、QFont::QFont，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4c08
// 地址：0x418b4c08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418b4c08(QStyleOption *param_1,QStyleOption *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QStyleOption::QStyleOption(param_1,1,4);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 **)(param_1 + 0x4c) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(param_1 + 0x50));
  QFont::QFont((QFont *)(param_1 + 0x5c));
  QStyleOption::operator=(param_1,param_2);
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_2 + 0x38);
  uVar2 = *(undefined4 *)(param_2 + 0x40);
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  uVar3 = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  QString::operator=((QString *)(param_1 + 0x4c),(QString *)(param_2 + 0x4c));
  QIcon::operator=((QIcon *)(param_1 + 0x50),(QIcon *)(param_2 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  QFont::operator=((QFont *)(param_1 + 0x5c),(QFont *)(param_2 + 0x5c));
  return param_1;
}
