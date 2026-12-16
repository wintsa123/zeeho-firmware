// 功能：QList 节点范围释放：逆序处理 [param_1,param_2) 内每个 QSharedPointer<ClipQGraphicsTextItem> 指针，非空时析构共享指针并以 8 字节删除其控制块。
// 名称：FUN_000d0376
// 地址：0xd0376
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000d0376(undefined4 *param_1,undefined4 *param_2)

{
  QSharedPointer<ClipQGraphicsTextItem> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QSharedPointer<ClipQGraphicsTextItem> *)*param_2;
    if (this != (QSharedPointer<ClipQGraphicsTextItem> *)0x0) {
      QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  return;
}
