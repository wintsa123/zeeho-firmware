// 功能：NotifyManagerPrivate：检查 NotifyType。
// 名称：checkNotifyType
// 地址：0x41fa553c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::checkNotifyType(spappframework::NType) */

QSharedPointer<spappframework::Notify> *
spappframework::NotifyManagerPrivate::checkNotifyType
          (QSharedPointer<spappframework::Notify> *param_1,int *param_2,int param_3)

{
  Notify *pNVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  Notify *local_30;
  undefined4 local_2c;
  Notify *local_28;
  undefined4 local_24;

  if (*param_2 != 0) {
    iVar4 = 0;
    local_30 = (Notify *)0x0;
    local_2c = 0;
    while( true ) {
      iVar3 = *(int *)*param_2;
      if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
      QSharedPointer<spappframework::Notify>::QSharedPointer
                ((QSharedPointer<spappframework::Notify> *)&local_28,
                 *(QSharedPointer **)(iVar3 + (*(int *)(iVar3 + 8) + iVar4) * 4 + 0x10));
      uVar2 = local_24;
      pNVar1 = local_28;
      local_24 = local_2c;
      local_2c = uVar2;
      local_28 = local_30;
      local_30 = pNVar1;
      QSharedPointer<spappframework::Notify>::~QSharedPointer
                ((QSharedPointer<spappframework::Notify> *)&local_28);
      iVar3 = Notify::isNotiyValid(local_30);
      if (iVar3 == 0) {
        QSharedPointer<spappframework::Notify>::QSharedPointer
                  ((QSharedPointer<spappframework::Notify> *)&local_28,(QSharedPointer *)&local_30);
        if (local_28 != (Notify *)0x0) {
          QList<QSharedPointer<spappframework::Notify>>::removeOne
                    ((QList<QSharedPointer<spappframework::Notify>> *)*param_2,
                     (QSharedPointer *)&local_28);
          QSharedPointer<spappframework::Notify>::clear();
        }
        QSharedPointer<spappframework::Notify>::~QSharedPointer
                  ((QSharedPointer<spappframework::Notify> *)&local_28);
      }
      else {
        iVar3 = Notify::getNType(local_30);
        if (iVar3 == param_3) {
          QSharedPointer<spappframework::Notify>::QSharedPointer
                    (param_1,(QSharedPointer *)&local_30);
          QSharedPointer<spappframework::Notify>::~QSharedPointer
                    ((QSharedPointer<spappframework::Notify> *)&local_30);
          return param_1;
        }
        iVar4 = iVar4 + 1;
      }
    }
    QSharedPointer<spappframework::Notify>::~QSharedPointer
              ((QSharedPointer<spappframework::Notify> *)&local_30);
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}
