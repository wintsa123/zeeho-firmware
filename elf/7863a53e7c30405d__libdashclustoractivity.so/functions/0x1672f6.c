// 功能：QList<OperatorWidget*> 节点释放器：对每个元素先析构 QSharedPointer<OperatorWidget> 再 operator_delete 8 字节包装，最后 QListData::dispose。
// 名称：FUN_001672f6
// 地址：0x1672f6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001672f6(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QSharedPointer<OperatorWidget> *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QSharedPointer<OperatorWidget> **)pDVar2;
    if (this != (QSharedPointer<OperatorWidget> *)0x0) {
      QSharedPointer<OperatorWidget>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  QListData::dispose(param_1);
  return;
}
