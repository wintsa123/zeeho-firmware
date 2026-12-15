// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198716c、FUN_4198696c、FUN_41986656、FUN_41987698、FUN_419870ac，操作全局量 LAB_41984aa0、LAB_41984910，根据条件分支处理，包含循环遍历。
// 名称：FUN_41984872
// 地址：0x41984872
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41984872(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int local_6c;
  undefined4 *local_4c;
  undefined4 *local_48;
  int *local_44;
  int local_40;
  int *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int *local_30;
  undefined4 local_2c [2];

  iVar8 = *(int *)(param_1 + 0x5c);
  iVar11 = (param_2 + 0x2c) * 4;
  iVar13 = param_1 + (param_2 + 0x2c) * 4;
  local_4c = &QArrayData::shared_null;
  FUN_4198716c(&local_4c,iVar11 + 8 + param_1);
  local_48 = &QHashData::shared_null;
  iVar14 = param_1 + param_2 * 4;
  do {
    if (local_4c[1] == 0) {
      uVar9 = 1;
LAB_41984aa0:
      FUN_4198696c(&local_48);
      FUN_41986656(&local_4c);
      return uVar9;
    }
    FUN_41987698(&local_4c);
    uVar6 = local_4c[1] - 1;
    piVar12 = *(int **)((int)local_4c + local_4c[3] + (local_4c[1] + 0x3fffffff) * 4);
    uVar9 = 0;
    uVar7 = local_4c[2] & 0x7fffffff;
    if ((int)uVar7 < (int)uVar6) {
      uVar9 = 8;
      uVar7 = uVar6;
    }
    else if ((-1 < *(char *)((int)local_4c + 0xb)) && ((int)uVar6 < (int)uVar7 >> 1)) {
      uVar9 = 8;
      uVar7 = uVar6;
    }
    FUN_419870ac(&local_4c,uVar6,uVar7,uVar9);
    local_44 = piVar12;
    FUN_41987760(local_2c,&local_48,&local_44);
    FUN_41987884(&local_40,iVar13,local_44);
    local_6c = 0;
LAB_41984910:
    iVar3 = FUN_419869b2(&local_40);
    if (local_6c < iVar3) {
      puVar4 = (undefined4 *)FUN_419869bc(&local_40,local_6c);
      local_6c = local_6c + 1;
      local_3c = (int *)*puVar4;
      iVar3 = FUN_41987930(iVar13,local_44);
      if (*local_44 == iVar8) {
        bVar15 = *local_3c == iVar8;
      }
      else {
        bVar15 = false;
      }
      if (((*(float *)(iVar3 + 0x14) != 0.0) || (*(float *)(iVar3 + 0x1c) != 0.0)) || (bVar15)) {
        iVar3 = FUN_41987808(&local_48,&local_3c);
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)((int)local_4c + local_4c[3] + local_4c[1] * 4);
          do {
            if ((undefined4 *)((int)local_4c + local_4c[3]) == puVar4) {
              FUN_4198716c(&local_4c,&local_3c);
              break;
            }
            puVar4 = puVar4 + -1;
          } while ((int *)*puVar4 != local_3c);
        }
      }
      else {
        piVar12 = operator_new(0x24);
        piVar12[4] = (int)local_44;
        *piVar12 = 0;
        piVar12[1] = 0;
        piVar12[5] = (int)local_3c;
        piVar12[6] = iVar3;
        piVar12[7] = (int)&QListData::shared_null;
        piVar12[8] = (int)&QListData::shared_null;
        *(byte *)(piVar12 + 2) = *(byte *)(piVar12 + 2) | 1;
        if (**(uint **)(iVar14 + 0xd0) < 2) {
          puVar4 = (undefined4 *)QListData::append();
          *puVar4 = piVar12;
        }
        else {
          puVar4 = (undefined4 *)FUN_41986f7a(param_1 + iVar11 + 0x20,0x7fffffff,1);
          *puVar4 = piVar12;
        }
        FUN_41987884(auStack_38,iVar13,local_44);
        FUN_41987884(auStack_34,iVar13,local_3c);
        for (iVar3 = 0; iVar5 = FUN_419869b2(auStack_38), iVar3 < iVar5; iVar3 = iVar3 + 1) {
          puVar4 = (undefined4 *)FUN_419869bc(auStack_38,iVar3);
          if (local_3c != (int *)*puVar4) {
            local_2c[0] = FUN_41987930(iVar13,local_44);
            FUN_41986f54(piVar12 + 7,local_2c);
          }
        }
        for (iVar3 = 0; iVar5 = FUN_419869b2(auStack_34), piVar10 = local_44, iVar3 < iVar5;
            iVar3 = iVar3 + 1) {
          puVar4 = (undefined4 *)FUN_419869bc(auStack_34,iVar3);
          local_30 = (int *)*puVar4;
          if (local_30 != piVar10) {
            local_2c[0] = FUN_41987930(iVar13,local_3c,local_30);
            FUN_41986f54(piVar12 + 8,local_2c);
            puVar4 = (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4);
            do {
              if ((undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 8) * 4) == puVar4) {
                FUN_41987084(&local_40,&local_30);
                break;
              }
              puVar4 = puVar4 + -1;
            } while ((int *)*puVar4 != local_30);
          }
        }
        bVar1 = FUN_419847f0(param_1,param_2,local_44,piVar12,piVar12 + 7);
        bVar2 = FUN_419847f0(param_1,param_2,local_3c,piVar12,piVar12 + 8);
        if (*local_44 == iVar8) {
          piVar10 = local_44;
LAB_41984a68:
          *piVar12 = iVar8;
          if (*(int **)(iVar14 + 0xb8) == piVar10) {
            *(int **)(iVar14 + 0xb8) = piVar12;
          }
          else if (*(int **)(iVar14 + 0xc0) == piVar10) {
            *(int **)(iVar14 + 0xc0) = piVar12;
          }
          else if (*(int **)(iVar14 + 200) == piVar10) {
            *(int **)(iVar14 + 200) = piVar12;
          }
        }
        else {
          piVar10 = local_3c;
          if (*local_3c == iVar8) goto LAB_41984a68;
        }
        FUN_4198853c(iVar13,local_44,local_3c);
        if ((bVar1 & bVar2) == 0) {
          FUN_4198699c(auStack_34);
          FUN_4198699c(auStack_38);
          FUN_4198699c(&local_40);
          uVar9 = 0;
          goto LAB_41984aa0;
        }
        local_44 = piVar12;
        local_30 = piVar12;
        FUN_41987760(local_2c,&local_48,&local_30);
        FUN_4198699c(auStack_34);
        FUN_4198699c(auStack_38);
      }
      goto LAB_41984910;
    }
    FUN_4198699c(&local_40);
  } while( true );
}
