// 功能：实现 selectorMatches：处理相关业务逻辑；调用 QCss::StyleSelector::selectorMatches、basicSelectorMatches、FUN_41b4cb50、FUN_41b4ce60、FUN_41ada9fe，操作全局量 LAB_41b483b2、LAB_41b483b4，根据条件分支处理，包含循环遍历。
// 名称：selectorMatches
// 地址：0x41b4833c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::selectorMatches(QCss::Selector const&, QCss::StyleSelector::NodePtr) */

int __thiscall
QCss::StyleSelector::selectorMatches(StyleSelector *this,int *param_1,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  QString *pQVar7;
  bool bVar8;
  int local_40;
  QString aQStack_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 4);
  if (iVar6 != 0) {
    if (*(int *)(iVar4 + *(int *)(iVar4 + 0xc) + 0x10) == 0) {
      if (iVar6 == 1) {
        iVar4 = basicSelectorMatches();
        return iVar4;
      }
      return 0;
    }
    if (1 < iVar6) {
      iVar6 = iVar6 + -1;
      uVar1 = (**(code **)(*(int *)this + 0x28))(this,param_3);
      FUN_41b4cb50(aQStack_3c,*param_1 + iVar6 * 0x14 + *(int *)(*param_1 + 0xc));
      do {
        iVar4 = basicSelectorMatches(this,aQStack_3c,uVar1);
        if (iVar4 == 0) {
          if ((local_2c == 2) || (*(int *)(*param_1 + 4) + -1 == iVar6)) {
LAB_41b483b2:
            iVar4 = 0;
LAB_41b483b4:
            (**(code **)(*(int *)this + 0x2c))(this,uVar1);
            FUN_41b4ce60(aQStack_3c);
            return iVar4;
          }
          if (local_2c != 1) goto LAB_41b483d6;
        }
        else {
LAB_41b483d6:
          bVar8 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          if (bVar8) goto LAB_41b483b4;
        }
        pQVar7 = (QString *)(*param_1 + iVar6 * 0x14 + *(int *)(*param_1 + 0xc));
        QString::operator=(aQStack_3c,pQVar7);
        if (local_38 != *(int *)(pQVar7 + 4)) {
          FUN_41ada9fe(&local_40,pQVar7 + 4);
          iVar3 = local_38;
          local_38 = local_40;
          local_40 = iVar3;
          FUN_41ada9e8(&local_40);
        }
        if (*(int *)(pQVar7 + 8) != local_34) {
          FUN_41b2d13c(&local_40,pQVar7 + 8);
          iVar3 = local_34;
          local_34 = local_40;
          local_40 = iVar3;
          FUN_41b4ce34(&local_40);
        }
        if (*(int *)(pQVar7 + 0xc) != local_30) {
          FUN_41b2d1e0(&local_40,pQVar7 + 0xc);
          iVar3 = local_30;
          local_30 = local_40;
          local_40 = iVar3;
          FUN_41b4ce4a(&local_40);
        }
        local_2c = *(int *)(pQVar7 + 0x10);
        if (local_2c - 1U < 2) {
          pcVar5 = *(code **)(*(int *)this + 0x20);
LAB_41b48468:
          uVar2 = (*pcVar5)(this,uVar1);
          (**(code **)(*(int *)this + 0x2c))(this,uVar1);
          uVar1 = uVar2;
        }
        else if (local_2c == 3) {
          pcVar5 = *(code **)(*(int *)this + 0x24);
          goto LAB_41b48468;
        }
        iVar3 = (**(code **)(*(int *)this + 0x1c))(this,uVar1);
        if ((iVar3 != 0) || ((iVar4 == 0 && (local_2c != 1)))) goto LAB_41b483b2;
      } while( true );
    }
  }
  return 0;
}
