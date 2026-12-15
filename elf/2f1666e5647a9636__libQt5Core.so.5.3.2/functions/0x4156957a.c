// 功能：QUrlQuery：比较两个值是否相等。
// 名称：operator==
// 地址：0x4156957a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::TEMPNAMEPLACEHOLDERVALUE(QUrlQuery const&) const */

undefined4 __thiscall QUrlQuery::operator==(QUrlQuery *this,QUrlQuery *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  QString *pQVar7;
  QString *pQVar8;

  iVar2 = *(int *)this;
  iVar3 = *(int *)param_1;
  if (iVar2 == iVar3) {
LAB_415695f2:
    uVar1 = 1;
  }
  else {
    if ((((iVar2 != 0) && (iVar3 != 0)) && (*(short *)(iVar2 + 8) == *(short *)(iVar3 + 8))) &&
       (*(short *)(iVar2 + 10) == *(short *)(iVar3 + 10))) {
      iVar3 = *(int *)(iVar3 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 8);
      if (*(int *)(iVar2 + 0xc) - iVar5 == *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
        if (iVar2 == iVar3) goto LAB_415695f2;
        puVar6 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
        puVar4 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4);
        do {
          if ((undefined4 *)(iVar2 + 0x10 + iVar5 * 4) == puVar6) goto LAB_415695f2;
          puVar6 = puVar6 + -1;
          pQVar7 = (QString *)*puVar6;
          puVar4 = puVar4 + -1;
          pQVar8 = (QString *)*puVar4;
          iVar3 = ::operator==(pQVar7,pQVar8);
        } while ((iVar3 != 0) && (iVar3 = ::operator==(pQVar7 + 4,pQVar8 + 4), iVar3 != 0));
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
