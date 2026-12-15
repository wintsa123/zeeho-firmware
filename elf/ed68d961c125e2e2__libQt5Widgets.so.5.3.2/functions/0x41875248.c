// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41874a14、FUN_4186e0b6、QListData::dispose、FUN_41876bf8、QRegion::~QRegion，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41875248
// 地址：0x41875248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41875248(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar2 + 4) <= iVar3) break;
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    FUN_41874a14(*(undefined4 *)(iVar2 + iVar1 + *(int *)(iVar2 + 0xc)));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar3 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x18));
  if (iVar3 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x18));
  }
  FUN_41876bf8(param_1 + 0x10);
  QRegion::~QRegion((QRegion *)(param_1 + 0xc));
  QRegion::~QRegion((QRegion *)(param_1 + 8));
  QRegion::~QRegion((QRegion *)(param_1 + 4));
  return param_1;
}
