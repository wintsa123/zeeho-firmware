// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::homePath、QDir::QDir、FUN_4186e0ca、QDir::absolutePath、QDir::~QDir，读写参数对象字段，返回处理结果。
// 名称：FUN_41951574
// 地址：0x41951574
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41951574(int param_1,undefined4 param_2)

{
  int iStack_18;
  undefined4 uStack_14;

  iStack_18 = param_1;
  uStack_14 = param_2;
  QDir::homePath();
  QDir::QDir((QDir *)&iStack_18,(QString *)&uStack_14);
  FUN_4186e0ca((QString *)&uStack_14);
  QDir::absolutePath();
  QDir::~QDir((QDir *)&iStack_18);
  *(undefined4 *)(param_1 + 8) = 0;
  QIcon::QIcon((QIcon *)(param_1 + 0xc));
  QIcon::QIcon((QIcon *)(param_1 + 0x10));
  QIcon::QIcon((QIcon *)(param_1 + 0x14));
  QIcon::QIcon((QIcon *)(param_1 + 0x18));
  QIcon::QIcon((QIcon *)(param_1 + 0x1c));
  QIcon::QIcon((QIcon *)(param_1 + 0x20));
  QIcon::QIcon((QIcon *)(param_1 + 0x24));
  QIcon::QIcon((QIcon *)(param_1 + 0x28));
  QIcon::QIcon((QIcon *)(param_1 + 0x2c));
  QIcon::QIcon((QIcon *)(param_1 + 0x30));
  QIcon::QIcon((QIcon *)(param_1 + 0x34));
  QIcon::QIcon((QIcon *)(param_1 + 0x38));
  QIcon::QIcon((QIcon *)(param_1 + 0x3c));
  QIcon::QIcon((QIcon *)(param_1 + 0x40));
  return param_1;
}
