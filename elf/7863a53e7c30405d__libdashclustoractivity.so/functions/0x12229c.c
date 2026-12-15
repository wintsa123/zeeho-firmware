// 功能：QList<QString>::indexOf：从 from 起（负值回绕到末尾方向并钳到 0）逐个用 QString::operator== 比较查找目标，返回匹配下标或 -1。
// 名称：indexOf
// 地址：0x12229c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QString>::indexOf(QString const&, int) const */

int __thiscall QList<QString>::indexOf(QList<QString> *this,QString *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QString *pQVar4;
  int iVar5;

  iVar3 = *(int *)this;
  iVar5 = *(int *)(iVar3 + 0xc);
  iVar1 = iVar5 - *(int *)(iVar3 + 8);
  if (param_2 < 0) {
    uVar2 = param_2 + iVar1;
    param_2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  if (param_2 < iVar1) {
    pQVar4 = (QString *)(iVar3 + 0x10 + ((param_2 - 1U) + *(int *)(iVar3 + 8)) * 4);
    do {
      pQVar4 = pQVar4 + 4;
      if (pQVar4 == (QString *)(iVar3 + 0x10 + iVar5 * 4)) goto LAB_001222ba;
      iVar1 = operator==(pQVar4,param_1);
    } while (iVar1 == 0);
    iVar1 = (int)pQVar4 - (*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4) >> 2;
  }
  else {
LAB_001222ba:
    iVar1 = -1;
  }
  return iVar1;
}
