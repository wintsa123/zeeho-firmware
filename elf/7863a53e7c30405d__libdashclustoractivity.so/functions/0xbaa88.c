// 功能：QList<QPoint>::operator+=：把参数 QList 追加到本列表；列表非空且共享数据只读时走写时复制（detach_helper_grow），否则直接用 QListData::append 增长后 node_copy。
// 名称：operator+=
// 地址：0xbaa88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::TEMPNAMEPLACEHOLDERVALUE(QList<QPoint> const&) */

QList<QPoint> * __thiscall QList<QPoint>::operator+=(QList<QPoint> *this,QList *param_1)

{
  int iVar1;
  Node *pNVar2;
  uint *puVar3;

  if (*(int *)(*(int *)param_1 + 0xc) != *(int *)(*(int *)param_1 + 8)) {
    puVar3 = *(uint **)this;
    if (puVar3[3] == puVar3[2]) {
      operator=(this,param_1);
    }
    else {
      if (*puVar3 < 2) {
        pNVar2 = (Node *)QListData::append((QListData *)this);
      }
      else {
        iVar1 = size((QList<QPoint> *)param_1);
        pNVar2 = (Node *)detach_helper_grow(this,0x7fffffff,iVar1);
      }
      node_copy(this,pNVar2,(Node *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 0xc) * 4),
                (Node *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4));
    }
  }
  return this;
}
