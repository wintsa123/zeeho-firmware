// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_delete__、QTextLayout::~QTextLayout、FUN_4186e0b6、QArrayData::deallocate、FUN_4186e0ca，操作全局量 PTR_metaObject_41a330ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419961d4
// 地址：0x419961d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_419961d4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_metaObject_41a330ac;
  if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x6c));
  }
  QTextLayout::~QTextLayout((QTextLayout *)(param_1 + 0x84));
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x78));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x78),0x10,4);
  }
  FUN_4186e0ca(param_1 + 100);
  FUN_4186e0e4(param_1 + 0x5c);
  FUN_4186e0e4(param_1 + 0x54);
  FUN_4186e0ca(param_1 + 0x50);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x40));
  }
  QPalette::~QPalette((QPalette *)(param_1 + 0xc));
  FUN_4186e0ca(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
