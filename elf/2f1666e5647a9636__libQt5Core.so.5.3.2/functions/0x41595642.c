// 功能：QUuid：比较两个值的先后次序。
// 名称：operator<
// 地址：0x41595642
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::TEMPNAMEPLACEHOLDERVALUE(QUuid const&) const */

bool __thiscall QUuid::operator<(QUuid *this,QUuid *param_1)

{
  int iVar1;
  int iVar2;
  QUuid *pQVar4;
  QUuid *pQVar3;
  QUuid *pQVar5;
  bool bVar6;

  iVar1 = variant(this);
  iVar2 = variant(param_1);
  if (iVar1 == iVar2) {
    bVar6 = *(uint *)param_1 <= *(uint *)this;
    if (((*(uint *)this == *(uint *)param_1) &&
        (bVar6 = *(ushort *)(param_1 + 4) <= *(ushort *)(this + 4),
        *(ushort *)(this + 4) == *(ushort *)(param_1 + 4))) &&
       (bVar6 = *(ushort *)(param_1 + 6) <= *(ushort *)(this + 6),
       *(ushort *)(this + 6) == *(ushort *)(param_1 + 6))) {
      pQVar4 = this + 8;
      pQVar5 = param_1 + 8;
      do {
        pQVar3 = pQVar4 + 1;
        bVar6 = (byte)*pQVar5 <= (byte)*pQVar4;
        if (*pQVar4 != *pQVar5) goto LAB_41595678;
        pQVar4 = pQVar3;
        pQVar5 = pQVar5 + 1;
      } while (pQVar3 != this + 0x10);
      bVar6 = false;
    }
    else {
LAB_41595678:
      bVar6 = !bVar6;
    }
  }
  else {
    iVar1 = variant(this);
    iVar2 = variant(param_1);
    if (iVar1 < iVar2) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
  }
  return bVar6;
}
