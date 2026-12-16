// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c1262、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，操作全局量 PTR_FUN_418f3e4c_1_41a2b128，读写参数对象字段。
// 名称：FUN_418f3654
// 地址：0x418f3654
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418f3654(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_418c1262();
  *param_1 = &PTR_FUN_418f3e4c_1_41a2b128;
  *(undefined8 *)(param_1 + 0x72) = 0;
  param_1[0x74] = 0x28f5c28f;
  param_1[0x75] = 0x4058ff5c;
  QVariant::QVariant((QVariant *)&puStack_20,0.0);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x48),(Private *)&puStack_20);
  QVariant::~QVariant((QVariant *)&puStack_20);
  QVariant::QVariant((QVariant *)&puStack_20,*(double *)(param_1 + 0x74));
  std::swap<QVariant::Private>((Private *)(param_1 + 0x4c),(Private *)&puStack_20);
  QVariant::~QVariant((QVariant *)&puStack_20);
  QVariant::operator=((QVariant *)(param_1 + 0x44),(QVariant *)(param_1 + 0x48));
  QVariant::QVariant((QVariant *)&puStack_20,1.0);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x50),(Private *)&puStack_20);
  QVariant::~QVariant((QVariant *)&puStack_20);
  param_1[0x70] = 2;
  param_1[0x54] = 6;
  return param_1;
}
