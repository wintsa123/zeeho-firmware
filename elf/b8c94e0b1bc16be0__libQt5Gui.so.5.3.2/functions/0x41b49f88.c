// 功能：实现 matchRule：检查条件或比较数据并返回判断结果；调用 QCss::StyleSelector::matchRule、selectorMatches、Selector::specificity、FUN_41b4d3d4、FUN_41b4d1e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：matchRule
// 地址：0x41b49f88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::matchRule(QCss::StyleSelector::NodePtr, QCss::StyleRule const&,
   QCss::StyleSheetOrigin, int, QMap<unsigned int, QCss::StyleRule>*) */

void __thiscall
QCss::StyleSelector::matchRule
          (StyleSelector *this,undefined4 param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  Selector *this_00;
  undefined4 local_38;
  uint *local_34 [4];

  for (iVar8 = 0; iVar9 = *param_3, iVar8 < *(int *)(iVar9 + 4); iVar8 = iVar8 + 1) {
    iVar4 = *(int *)(iVar9 + 0xc) + iVar8 * 4;
    this_00 = (Selector *)(iVar9 + iVar4);
    iVar1 = selectorMatches(this,this_00,param_2);
    if (iVar1 != 0) {
      iVar6 = param_3[2];
      iVar1 = Selector::specificity(this_00);
      uVar7 = iVar6 + (param_5 + param_4) * 0x100000 + iVar1 * 0x100;
      FUN_41b4d3d4(local_34,param_3);
      if (1 < *(int *)(*param_3 + 4)) {
        uVar5 = 0;
        uVar3 = local_34[0][2] & 0x7fffffff;
        if ((uVar3 == 0) ||
           (((-1 < *(char *)((int)local_34[0] + 0xb) && (1 < (int)local_34[0][1])) && (3 < uVar3))))
        {
          uVar5 = 8;
          uVar3 = 1;
        }
        FUN_41b4d1e8(local_34,1,uVar3,uVar5);
        if (1 < *local_34[0]) {
          if ((local_34[0][2] & 0x7fffffff) == 0) {
            local_34[0] = (uint *)FUN_41b4d1dc(0,2);
          }
          else {
            FUN_41b4d1e8(local_34,local_34[0][1],local_34[0][2] & 0x7fffffff,0);
          }
        }
        puVar2 = local_34[0];
        uVar3 = local_34[0][3];
        if (*(int *)(iVar9 + iVar4) != *(int *)((int)local_34[0] + uVar3)) {
          FUN_41b2d27a(&local_38,this_00);
          uVar5 = *(undefined4 *)((int)puVar2 + uVar3);
          *(undefined4 *)((int)puVar2 + uVar3) = local_38;
          local_38 = uVar5;
          FUN_41b4ce82(&local_38);
        }
      }
      if (1 < *(uint *)*param_6) {
        iVar9 = QMapDataBase::createData();
        if (*(int *)(*param_6 + 0xc) != 0) {
          puVar2 = (uint *)FUN_41b4e50e(*(int *)(*param_6 + 0xc),iVar9);
          uVar3 = *puVar2;
          *(uint **)(iVar9 + 0xc) = puVar2;
          *puVar2 = uVar3 & 3 | iVar9 + 8U;
        }
        iVar1 = FUN_41ad6ab4(*param_6);
        if (iVar1 == 0) {
          FUN_41b4e4ee(*param_6);
        }
        *param_6 = iVar9;
        QMapDataBase::recalcMostLeftNode();
      }
      iVar4 = *param_6;
      iVar9 = *(int *)(iVar4 + 0xc);
      iVar1 = iVar4 + 8;
      while (iVar6 = iVar9, iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < uVar7) {
          iVar9 = *(int *)(iVar6 + 8);
        }
        else {
          iVar9 = *(int *)(iVar6 + 4);
        }
        iVar1 = iVar6;
      }
      iVar9 = QMapDataBase::createNode(iVar4,0x1c,(QMapNodeBase *)0x4,SUB41(iVar1,0));
      *(uint *)(iVar9 + 0xc) = uVar7;
      FUN_41b4d3d4(iVar9 + 0x10,local_34);
      FUN_41b4cede(local_34);
    }
  }
  return;
}
