// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QHashData::free_helper、FUN_418b5384、FUN_418b5354、FUN_418b5324，操作全局量 PTR_LAB_418a8d4c_1_41a28eec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b53b4
// 地址：0x418b53b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_418b53b4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_418a8d4c_1_41a28eec;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x1c) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x1c));
  }
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x18) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x18));
  }
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x14) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x14));
  }
  FUN_418b5384(param_1 + 0x10);
  FUN_418b5354(param_1 + 0xc);
  FUN_418b5324(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
