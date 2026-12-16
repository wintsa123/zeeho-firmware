// 功能：QList：移除 One。
// 名称：removeOne
// 地址：0x656e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::removeOne(QString const&) */

int __thiscall QList<QString>::removeOne(QList<QString> *this,QString *param_1)

{
  int iVar1;
  RefCount *this_00;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  QString *pQVar5;
  int iVar6;

  iVar3 = *(int *)this;
  iVar6 = *(int *)(iVar3 + 0xc);
  if (0 < iVar6 - *(int *)(iVar3 + 8)) {
    pQVar5 = (QString *)(iVar3 + 0x10 + (*(int *)(iVar3 + 8) + -1) * 4);
    do {
      pQVar5 = pQVar5 + 4;
      if ((QString *)(iVar3 + 0x10 + iVar6 * 4) == pQVar5) {
        return 0;
      }
      iVar1 = ::operator==(pQVar5,param_1);
    } while (iVar1 == 0);
    puVar4 = *(uint **)this;
    uVar2 = puVar4[2];
    iVar3 = (int)pQVar5 - (int)(puVar4 + uVar2 + 4);
    if (iVar3 != -4) {
      if (iVar3 < 0) {
        return iVar1;
      }
      if ((int)(puVar4[3] - uVar2) <= iVar3 >> 2) {
        return iVar1;
      }
      if (1 < *puVar4) {
        this_00 = (RefCount *)QListData::detach((int)this);
        iVar6 = *(int *)this;
        FUN_000653fc(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4
                     ,puVar4 + uVar2 + 4);
        iVar6 = QtPrivate::RefCount::deref(this_00);
        if (iVar6 == 0) {
          FUN_0006560c(this_00);
        }
      }
      QString::~QString((QString *)
                        (*(int *)this + 0x10 + (*(int *)(*(int *)this + 8) + (iVar3 >> 2)) * 4));
      QListData::remove((int)this);
      return iVar1;
    }
  }
  return 0;
}
