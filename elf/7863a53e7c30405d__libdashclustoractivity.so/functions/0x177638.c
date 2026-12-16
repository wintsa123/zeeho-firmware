// 功能：QList<QTouchEvent::TouchPoint>::detach_helper：调用 QListData::detach 复制节点，用 node_copy 复制元素区间，再递减旧数据引用计数，归零时调 FUN_001770e6 析构并释放。
// 名称：detach_helper
// 地址：0x177638
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::detach_helper(int) */

void QList<QTouchEvent::TouchPoint>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<QTouchEvent::TouchPoint> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_001770e6(this);
    return;
  }
  return;
}
