// 功能：QHash：查找 Node。
// 名称：findNode
// 地址：0x41f9e0b4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::findNode(QString const&, unsigned
   int*) const */

QHash<QString,QSharedPointer<spappframework::Activity>> * __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::findNode
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1,
          uint *param_2)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  QHash<QString,QSharedPointer<spappframework::Activity>> *pQVar3;

  if ((*(int *)(*(int *)this + 0x18) == 0) && (param_2 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = qHash(param_1,*(uint *)(*(int *)this + 0x1c));
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar1;
    }
  }
  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 0x18) == 0) {
    pQVar3 = this;
  }
  else {
    __aeabi_uidivmod(uVar1);
    pQVar3 = (QHash<QString,QSharedPointer<spappframework::Activity>> *)
             (*(int *)(iVar2 + 4) + extraout_r1 * 4);
    while ((iVar2 = *(int *)pQVar3, iVar2 != *(int *)this &&
           ((uVar1 != *(uint *)(iVar2 + 4) ||
            (iVar2 = operator==(param_1,(QString *)(iVar2 + 8)), iVar2 == 0))))) {
      pQVar3 = *(QHash<QString,QSharedPointer<spappframework::Activity>> **)pQVar3;
    }
  }
  return pQVar3;
}
