// 功能：实现 styleRulesForNode：处理相关业务逻辑；调用 QCss::StyleSelector::styleRulesForNode、matchRule、FUN_41b4cab4、FUN_41b4cabe、FUN_41b4d348，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：styleRulesForNode
// 地址：0x41b4a106
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::styleRulesForNode(QCss::StyleSelector::NodePtr) */

int * QCss::StyleSelector::styleRulesForNode(int *param_1,StyleSelector *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  QString *pQVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  Node *pNVar9;
  int local_40;
  undefined4 *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 auStack_2c [2];

  *param_1 = (int)&QArrayData::shared_null;
  if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
    local_38 = &QMapDataBase::shared_null;
    for (local_40 = 0; iVar7 = *(int *)(param_2 + 4), local_40 < *(int *)(iVar7 + 4);
        local_40 = local_40 + 1) {
      piVar8 = (int *)(iVar7 + *(int *)(iVar7 + 0xc) + local_40 * 0x20);
      for (iVar7 = 0; iVar4 = *piVar8, iVar7 < *(int *)(iVar4 + 4); iVar7 = iVar7 + 1) {
        matchRule(param_2,param_3,iVar7 * 0xc + *(int *)(iVar4 + 0xc) + iVar4,piVar8[4],piVar8[5],
                  &local_38);
      }
      if (*(int *)(piVar8[7] + 0xc) != 0) {
        (**(code **)(*(int *)param_2 + 0x14))(auStack_2c,param_2,param_3);
        for (iVar7 = 0; iVar4 = FUN_41b4cab4(auStack_2c), iVar7 < iVar4; iVar7 = iVar7 + 1) {
          pQVar2 = (QString *)FUN_41b4cabe(auStack_2c,iVar7);
          puVar3 = (undefined4 *)FUN_41b4d348(piVar8 + 7,pQVar2,0);
          pNVar9 = (Node *)*puVar3;
          while (((Node *)piVar8[7] != pNVar9 &&
                 (iVar4 = ::operator==((QString *)(pNVar9 + 8),pQVar2), iVar4 != 0))) {
            matchRule(param_2,param_3,pNVar9 + 0xc,piVar8[4],piVar8[5],&local_38);
            pNVar9 = (Node *)QHashData::nextNode(pNVar9);
          }
        }
        FUN_41ada9e8(auStack_2c);
      }
      if (*(int *)(piVar8[6] + 0xc) != 0) {
        (**(code **)(*(int *)param_2 + 0x18))(auStack_34,param_2,param_3);
        for (iVar7 = 0; iVar4 = FUN_41b4cab4(auStack_34), iVar7 < iVar4; iVar7 = iVar7 + 1) {
          puVar3 = (undefined4 *)FUN_41b4cabe(auStack_34,iVar7);
          local_30 = *puVar3;
          FUN_41ad6a76();
          if (*(int *)(param_2 + 0xc) == 0) {
            QString::toLower();
            uVar1 = local_30;
            local_30 = auStack_2c[0];
            auStack_2c[0] = uVar1;
            FUN_41ad6ade(auStack_2c);
          }
          puVar3 = (undefined4 *)FUN_41b4d348(piVar8 + 6,(QString *)&local_30,0);
          pNVar9 = (Node *)*puVar3;
          while (((Node *)piVar8[6] != pNVar9 &&
                 (iVar4 = ::operator==((QString *)(pNVar9 + 8),(QString *)&local_30), iVar4 != 0)))
          {
            matchRule(param_2,param_3,pNVar9 + 0xc,piVar8[4],piVar8[5],&local_38);
            pNVar9 = (Node *)QHashData::nextNode(pNVar9);
          }
          FUN_41ad6ade((QString *)&local_30);
        }
        FUN_41ada9e8(auStack_34);
      }
      if (*(int *)(*(int *)(param_2 + 8) + 4) != 0) {
        for (iVar7 = 0; iVar4 = piVar8[1], iVar7 < *(int *)(iVar4 + 4); iVar7 = iVar7 + 1) {
          iVar4 = QtPrivate::QStringList_contains
                            (iVar4 + *(int *)(iVar4 + 0xc) + iVar7 * 8,param_2 + 8,0);
          if (iVar4 != 0) {
            for (iVar4 = 0; iVar5 = *(int *)(piVar8[1] + iVar7 * 8 + *(int *)(piVar8[1] + 0xc) + 4),
                iVar4 < *(int *)(iVar5 + 4); iVar4 = iVar4 + 1) {
              matchRule(param_2,param_3,iVar4 * 0xc + *(int *)(iVar5 + 0xc) + iVar5,piVar8[4],
                        piVar8[5],&local_38);
            }
          }
        }
      }
    }
    if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < (int)local_38[1]) {
      FUN_41b4d404(param_1,*(undefined4 *)(*param_1 + 4),local_38[1],0);
    }
    puVar6 = (uint *)*param_1;
    if (*puVar6 < 2) {
      *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0x80;
    }
    if (local_38[3] == 0) {
      puVar3 = local_38 + 2;
    }
    else {
      puVar3 = (undefined4 *)local_38[5];
    }
    while (puVar3 != local_38 + 2) {
      FUN_41b4d524(param_1,puVar3 + 4);
      puVar3 = (undefined4 *)QMapNodeBase::nextNode();
    }
    iVar7 = FUN_41ad6ab4();
    if (iVar7 == 0) {
      FUN_41b4e4ee(local_38);
    }
  }
  return param_1;
}
