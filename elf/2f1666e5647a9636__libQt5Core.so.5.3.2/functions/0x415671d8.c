// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415641c2、FUN_41566bc8、QString::clear、FUN_41566fd8、FUN_41566b40，操作全局量 LAB_4156722e、LAB_415672b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_415671d8
// 地址：0x415671d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415671d8(int param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_34 [4];

  *(undefined2 *)(param_1 + 0x28) = 0;
  uVar8 = 0xffffffff;
  FUN_415641c2();
  iVar3 = *param_2;
  uVar5 = 0xffffffff;
  uVar9 = *(uint *)(iVar3 + 4);
  iVar3 = iVar3 + *(int *)(iVar3 + 0xc);
  for (uVar7 = 0; (int)uVar7 < (int)uVar9; uVar7 = uVar7 + 1) {
    sVar1 = *(short *)(iVar3 + uVar7 * 2);
    if (sVar1 == 0x23) goto LAB_4156722e;
    if (uVar8 == 0xffffffff) {
      if (sVar1 == 0x3a) {
        if (uVar5 == 0xffffffff) {
          uVar5 = uVar7;
          uVar8 = 0xffffffff;
        }
      }
      else if (sVar1 == 0x3f) {
        uVar8 = uVar7;
      }
    }
  }
  uVar7 = 0xffffffff;
LAB_4156722e:
  if ((uVar5 == 0xffffffff) || (iVar2 = FUN_41566bc8(param_1,param_2,uVar5,0), iVar2 == 0)) {
    uVar5 = 0;
    QString::clear();
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar5 = uVar5 + 1;
  }
  local_34[0] = uVar8;
  local_34[1] = uVar7;
  puVar4 = local_34;
  if (uVar7 <= uVar8) {
    puVar4 = local_34 + 1;
  }
  local_34[2] = uVar9;
  if (uVar9 <= *puVar4) {
    puVar4 = local_34 + 2;
  }
  uVar10 = *puVar4;
  if ((((int)(uVar10 - uVar5) < 2) || (*(short *)(iVar3 + uVar5 * 2) != 0x2f)) ||
     (*(short *)(uVar5 * 2 + iVar3 + 2) != 0x2f)) {
    QString::clear();
    QString::clear();
    QString::clear();
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    if ((int)uVar10 <= (int)uVar5) {
      QString::clear();
      goto LAB_415672b8;
    }
  }
  else {
    uVar6 = uVar5 + 2;
    for (uVar5 = uVar6; (int)uVar5 < (int)uVar10; uVar5 = uVar5 + 1) {
      if (*(short *)(iVar3 + uVar5 * 2) == 0x2f) goto LAB_4156729e;
    }
    uVar5 = uVar10;
LAB_4156729e:
    FUN_41566fd8(param_1,param_2,uVar6,uVar5,param_3);
  }
  FUN_41566b40(param_1,param_2,uVar5,uVar10);
LAB_415672b8:
  if (uVar8 < uVar7) {
    uVar6 = uVar7;
    if (uVar9 <= uVar7) {
      uVar6 = uVar9;
    }
    FUN_41567160(param_1,param_2,uVar8 + 1,uVar6);
  }
  if (uVar7 != 0xffffffff) {
    FUN_4156719c(param_1,param_2,uVar7 + 1,uVar9);
  }
  if (((*(int *)(param_1 + 0x24) == 0) && (param_3 != 0)) &&
     (iVar3 = FUN_41563dca(param_1,0x20,param_2,uVar5,uVar10), iVar3 != 0)) {
    if (uVar8 < uVar7) {
      if (uVar9 < uVar7) {
        uVar5 = uVar9;
      }
      else {
        uVar5 = uVar7;
      }
      iVar3 = FUN_41563dca(param_1,0x40,param_2,uVar8 + 1,uVar5);
      if (iVar3 == 0) {
        return;
      }
    }
    if (uVar7 != 0xffffffff) {
      FUN_41563dca(param_1,0x80,param_2,uVar7 + 1,uVar9);
    }
  }
  return;
}
