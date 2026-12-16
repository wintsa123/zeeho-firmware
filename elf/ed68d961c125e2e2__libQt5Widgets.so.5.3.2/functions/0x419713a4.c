// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195fe68、FUN_4186e0b6、QHashData::free_helper、FUN_419706a4、FUN_41970768，操作全局量 DAT_41a2802c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419713a4
// 地址：0x419713a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_419713a4(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined **)param_1 = &DAT_41a2802c;
  FUN_4195fe68(param_1 + 0x194);
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 400) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 400));
  }
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x18c) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x18c));
  }
  FUN_419706a4(param_1 + 0x188);
  FUN_419706a4(param_1 + 0x184);
  FUN_41970768(param_1 + 0x180);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x17c));
  if (iVar1 == 0) {
    FUN_41970914(*(undefined4 *)(param_1 + 0x17c));
  }
  FUN_4197138c(param_1 + 0x178);
  QStyleOption::~QStyleOption((QStyleOption *)(param_1 + 0x11c));
  QPalette::~QPalette((QPalette *)(param_1 + 0x114));
  QFont::~QFont((QFont *)(param_1 + 0x10c));
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x104));
  if (iVar1 == 0) {
    FUN_419708fc(*(undefined4 *)(param_1 + 0x104));
  }
  FUN_41891120(param_1 + 0x100);
  FUN_4197133a(param_1 + 0xfc);
  FUN_419712ee(param_1 + 0xf8);
  FUN_419712ee(param_1 + 0xf4);
  FUN_4195fe68(param_1 + 0xe8);
  FUN_4195fe68(param_1 + 0xe4);
  FUN_4195fe68(param_1 + 0xd4);
  FUN_4195fe68(param_1 + 0xd0);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 200));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 200));
  }
  QBrush::~QBrush((QBrush *)(param_1 + 0xa0));
  QBrush::~QBrush((QBrush *)(param_1 + 0x9c));
  FUN_419600fc(param_1 + 0x98);
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x94) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x94));
  }
  FUN_4195fe68(param_1 + 0x90);
  FUN_4197077e(param_1 + 0x8c);
  FUN_419600fc(param_1 + 0x88);
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x80));
  FUN_41970738(param_1 + 0x7c);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
