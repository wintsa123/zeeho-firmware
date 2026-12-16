// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::parentWidget、FUN_4197f8ac、QFont::resolve、FUN_41980aee、QFont::~QFont，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980bc0
// 地址：0x41980bc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = QGraphicsItem::parentWidget((QGraphicsItem *)(iVar1 + 8));
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | *(uint *)(*(int *)(iVar1 + 0xc) + 0xd4);
  }
  FUN_4197f8ac((QFont *)&iStack_20,param_1);
  QFont::resolve((QFont *)&uStack_18);
  FUN_41980aee(param_1,(QFont *)&uStack_18);
  QFont::~QFont((QFont *)&uStack_18);
  QFont::~QFont((QFont *)&iStack_20);
  return;
}
