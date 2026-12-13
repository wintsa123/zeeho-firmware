// 功能：QList：移除 One。
// 名称：removeOne
// 地址：0x41fa54ae
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<spappframework::Notify> >::removeOne(QSharedPointer<spappframework::Notify>
   const&) */

undefined4 __thiscall
QList<QSharedPointer<spappframework::Notify>>::removeOne
          (QList<QSharedPointer<spappframework::Notify>> *this,QSharedPointer *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  QSharedPointer<spappframework::Notify> *this_00;
  int iVar6;

  puVar2 = *(uint **)this;
  uVar3 = puVar2[2];
  iVar6 = puVar2[3] - uVar3;
  if (0 < iVar6) {
    puVar1 = puVar2 + uVar3 + 4;
    do {
      puVar4 = puVar1;
      if (puVar2 + puVar2[3] + 4 == puVar4) {
        return 0;
      }
      puVar1 = puVar4 + 1;
    } while (*(int *)*puVar4 != *(int *)param_1);
    iVar5 = (int)puVar4 - (int)(puVar2 + uVar3 + 4);
    if (iVar5 != -4) {
      if ((-1 < iVar5) && (iVar5 >> 2 < iVar6)) {
        if (1 < *puVar2) {
          detach_helper((int)this);
        }
        this_00 = *(QSharedPointer<spappframework::Notify> **)
                   (*(int *)this + (*(int *)(*(int *)this + 8) + (iVar5 >> 2)) * 4 + 0x10);
        if (this_00 != (QSharedPointer<spappframework::Notify> *)0x0) {
          QSharedPointer<spappframework::Notify>::~QSharedPointer(this_00);
          operator_delete(this_00,8);
        }
        QListData::remove((int)this);
      }
      return 1;
    }
  }
  return 0;
}
