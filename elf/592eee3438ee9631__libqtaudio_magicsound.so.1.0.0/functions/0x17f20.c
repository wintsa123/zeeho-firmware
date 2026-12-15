// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x17f20
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::QList(QList<int> const&) */

QList * QList<int>::QList(QList *param_1)

{
  RefCount *this;
  int iVar1;
  int *in_r1;

  this = (RefCount *)*in_r1;
  *(RefCount **)param_1 = this;
  iVar1 = QtPrivate::RefCount::ref(this);
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *(int *)param_1;
    FUN_00017c30(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *in_r1 + 0x10 + *(int *)(*in_r1 + 8) * 4);
  }
  return param_1;
}
