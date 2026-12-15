// 功能：QList<QSharedPointer<OperatorWidget>> 私有节点析构：逆序析构每个共享指针并以 8 字节大小释放，最后释放 QList 数据块。
// 名称：FUN_00125120
// 地址：0x125120
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00125120(Data *param_1)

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
