// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x51420
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiApP2pInfo>::QList(QList<WifiControl::WifiApP2pInfo> const&) */

QList<WifiControl::WifiApP2pInfo> * __thiscall
QList<WifiControl::WifiApP2pInfo>::QList(QList<WifiControl::WifiApP2pInfo> *this,QList *param_1)

{
  RefCount *this_00;
  int iVar1;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  iVar1 = QtPrivate::RefCount::ref(this_00);
  if (iVar1 == 0) {
    QListData::detach((int)this);
    iVar1 = *(int *)this;
    node_copy(this,(Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4),
              (Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4),
              (Node *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4));
  }
  return this;
}
