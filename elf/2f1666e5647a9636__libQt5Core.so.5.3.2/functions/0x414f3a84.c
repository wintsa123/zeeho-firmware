// 功能：QDateTime：比较两个值的先后次序。
// 名称：operator<
// 地址：0x414f3a84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::TEMPNAMEPLACEHOLDERVALUE(QDateTime const&) const */

bool __thiscall QDateTime::operator<(QDateTime *this,QDateTime *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;

  iVar2 = *(int *)this;
  if (((*(int *)(iVar2 + 0x10) == 0) && (iVar3 = *(int *)param_1, *(int *)(iVar3 + 0x10) == 0)) &&
     (*(int *)(iVar2 + 0x1c) == *(int *)(iVar3 + 0x1c))) {
    iVar1 = *(int *)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar3 + 0xc);
    bVar5 = *(uint *)(iVar2 + 8) < *(uint *)(iVar3 + 8);
    bVar6 = SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar5);
    iVar2 = (iVar1 - iVar4) - (uint)bVar5;
  }
  else {
    uVar7 = toMSecsSinceEpoch(this);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = toMSecsSinceEpoch(param_1);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    bVar5 = (uint)uVar7 < (uint)uVar8;
    bVar6 = SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar5);
    iVar2 = (iVar2 - iVar3) - (uint)bVar5;
  }
  return iVar2 < 0 != bVar6;
}
