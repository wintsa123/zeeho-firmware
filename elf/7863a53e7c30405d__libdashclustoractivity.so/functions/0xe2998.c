// 功能：QList<QString>::detach()：QList<QString> 的隐式共享分离；引用计数>1 时调用 QListData::detach 新分配数据，FUN_000e0bd8 拷贝元素并 ref，旧数据 deref 归零时逐个析构 QString 后 QListData::dispose。
// 名称：detach
// 地址：0xe2998
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QString>::detach() */

void __thiscall QList<QString>::detach(QList<QString> *this)

{
  RefCount *this_00;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  RefCount *this_01;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    uVar1 = puVar2[2];
    this_00 = (RefCount *)QListData::detach((int)this);
    iVar3 = *(int *)this;
    FUN_000e0bd8(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 puVar2 + uVar1 + 4);
    iVar3 = QtPrivate::RefCount::deref(this_00);
    if (iVar3 == 0) {
      iVar3 = *(int *)(this_00 + 8);
      this_01 = this_00 + *(int *)(this_00 + 0xc) * 4 + 0x10;
      while (this_00 + iVar3 * 4 + 0x10 != this_01) {
        this_01 = this_01 + -4;
        QString::~QString((QString *)this_01);
      }
      QListData::dispose((Data *)this_00);
      return;
    }
  }
  return;
}
