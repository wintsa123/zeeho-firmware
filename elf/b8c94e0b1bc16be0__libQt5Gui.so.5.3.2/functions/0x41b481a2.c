// 功能：实现 basicSelectorMatches：处理相关业务逻辑；调用 QCss::StyleSelector::basicSelectorMatches、FUN_41ad6ade、QString::split、QtPrivate::QStringList_contains、FUN_41ada9e8，操作全局量 LAB_41b48232，根据条件分支处理，包含循环遍历。
// 名称：basicSelectorMatches
// 地址：0x41b481a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::basicSelectorMatches(QCss::BasicSelector const&,
   QCss::StyleSelector::NodePtr) */

uint __thiscall
QCss::StyleSelector::basicSelectorMatches(StyleSelector *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QString *pQVar5;
  QString *pQVar6;
  undefined4 *local_30;
  int local_2c [2];

  if (*(int *)(param_1[3] + 4) != 0) {
    iVar1 = (**(code **)(*(int *)this + 0x10))(this,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    for (iVar1 = 0; iVar4 = param_1[3], iVar1 < *(int *)(iVar4 + 4); iVar1 = iVar1 + 1) {
      iVar4 = iVar4 + iVar1 * 0xc + *(int *)(iVar4 + 0xc);
      (**(code **)(*(int *)this + 0xc))((QString *)&local_30,this,param_3,iVar4);
      if (local_30 == &QArrayData::shared_null) {
LAB_41b48232:
        FUN_41ad6ade((QString *)&local_30);
        return 0;
      }
      if (*(int *)(iVar4 + 8) == 2) {
        QString::split(local_2c,(QString *)&local_30,0x20,0,1);
        iVar4 = QtPrivate::QStringList_contains(local_2c,iVar4 + 4,1);
        if (iVar4 == 0) {
          FUN_41ada9e8(local_2c);
          goto LAB_41b48232;
        }
        FUN_41ada9e8(local_2c);
      }
      else if (((*(int *)(iVar4 + 8) == 1) &&
               (iVar2 = ::operator==((QString *)&local_30,(QString *)(iVar4 + 4)), iVar2 == 0)) ||
              ((*(int *)(iVar4 + 8) == 3 &&
               (iVar4 = QString::startsWith((QString *)&local_30,iVar4 + 4,1), iVar4 == 0))))
      goto LAB_41b48232;
      FUN_41ad6ade((QString *)&local_30);
    }
  }
  if ((*(int *)(*param_1 + 4) != 0) &&
     (iVar1 = (**(code **)(*(int *)this + 8))(this,param_3,param_1), iVar1 == 0)) {
    return 0;
  }
  if (*(int *)(param_1[1] + 0xc) == *(int *)(param_1[1] + 8)) {
    return 1;
  }
  (**(code **)(*(int *)this + 0x14))(local_2c,this,param_3);
  iVar1 = param_1[1];
  iVar4 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar1 + 0xc) - iVar4 == *(int *)(local_2c[0] + 0xc) - *(int *)(local_2c[0] + 8)) {
    if (iVar1 == local_2c[0]) {
      uVar3 = 0;
    }
    else {
      pQVar6 = (QString *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
      pQVar5 = (QString *)(local_2c[0] + 0x10 + *(int *)(local_2c[0] + 0xc) * 4);
      do {
        if ((QString *)(iVar1 + 0x10 + iVar4 * 4) == pQVar6) {
          uVar3 = 1;
          break;
        }
        pQVar6 = pQVar6 + -4;
        pQVar5 = pQVar5 + -4;
        iVar2 = ::operator==(pQVar6,pQVar5);
        uVar3 = 0;
      } while (iVar2 != 0);
      uVar3 = uVar3 ^ 1;
    }
  }
  else {
    uVar3 = 1;
  }
  FUN_41ada9e8(local_2c);
  return uVar3 ^ 1;
}
