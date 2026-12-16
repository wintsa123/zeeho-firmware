// 功能：QList：预留存储容量。
// 名称：reserve
// 地址：0x91d3e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::reserve(int) */

void __thiscall QList<QString>::reserve(QList<QString> *this,int param_1)

{
  RefCount *this_00;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  RefCount *this_01;

  puVar2 = *(uint **)this;
  if ((int)puVar2[1] < param_1) {
    if (*puVar2 < 2) {
      QListData::realloc((int)this);
      return;
    }
    uVar1 = puVar2[2];
    this_00 = (RefCount *)QListData::detach((int)this);
    iVar3 = *(int *)this;
    FUN_000900a4(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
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
