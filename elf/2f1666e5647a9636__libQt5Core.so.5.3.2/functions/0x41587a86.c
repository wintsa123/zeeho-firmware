// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41509f1e、FUN_4150a048、FUN_4150a23c、FUN_4158b5d4，操作全局量 LAB_41587bca、LAB_41587bbe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41587a86
// 地址：0x41587a86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41587a86(undefined4 *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
            int param_6)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined *local_88;
  int local_80;
  undefined1 *local_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 *local_54;
  int local_50;
  int local_4c;
  undefined *local_48;
  undefined4 uStack_44;
  uint local_40;
  uint uStack_3c;
  undefined *local_38;
  undefined1 auStack_34 [16];

  piVar6 = *(int **)(param_2 + 4);
  *param_1 = QArrayData::shared_null;
  if (*(int *)(*param_4 + 4) != 0) {
    local_54 = QArrayData::shared_null;
    if ((param_6 == 2) && (-1 < *(int *)(param_2 + 0x60))) {
      uVar7 = (uint)*(byte *)(param_2 + 0x84);
    }
    else {
      uVar7 = 0;
    }
    iVar4 = 0;
    local_88 = (undefined *)0x0;
    while (iVar4 < *(int *)(*param_4 + 4)) {
      local_48 = local_54;
      local_54 = QArrayData::shared_null;
      FUN_41509f1e(&local_38,&local_54);
      FUN_4150a048(&local_38);
      FUN_4150a048(&local_48);
      local_50 = *(int *)(*param_4 + iVar4 * 4 + *(int *)(*param_4 + 0xc));
      FUN_4150a23c(&local_54,&local_50);
      iVar4 = iVar4 + 1;
      local_80 = *(int *)(*param_3 + 4) + -1;
      if (uVar7 == 0) {
        local_48 = (undefined1 *)0xffffffff;
        uStack_44 = 0xffffffff;
        local_40 = uVar7;
        uStack_3c = uVar7;
      }
      else {
        (**(code **)(**(int **)(param_2 + 0x58) + 0x30))
                  (&local_48,*(int **)(param_2 + 0x58),local_50,*(undefined4 *)(param_2 + 0x60),
                   param_5);
      }
      while( true ) {
        iVar3 = *param_3;
        if (local_80 < (int)local_88) break;
        iVar5 = (int)(local_88 + local_80) >> 1;
        iVar3 = *(int *)(iVar3 + iVar5 * 4 + *(int *)(iVar3 + 0xc));
        if (uVar7 == 0) {
          if (iVar3 <= local_50) goto LAB_41587bca;
LAB_41587bbe:
          local_80 = iVar5 + -1;
        }
        else {
          (**(code **)(**(int **)(param_2 + 0x58) + 0x30))
                    (&local_38,*(int **)(param_2 + 0x58),iVar3,*(undefined4 *)(param_2 + 0x60),
                     param_5);
          if (*(int *)(param_2 + 0x68) == 0) {
            ppuVar1 = &local_48;
            ppuVar2 = &local_38;
          }
          else {
            ppuVar1 = &local_38;
            ppuVar2 = &local_48;
          }
          iVar3 = (**(code **)(*piVar6 + 0xd4))(piVar6,ppuVar1,ppuVar2);
          if (iVar3 != 0) goto LAB_41587bbe;
LAB_41587bca:
          local_88 = (undefined *)(iVar5 + 1);
        }
      }
      if ((int)local_88 < *(int *)(iVar3 + 4)) {
        if (uVar7 == 0) {
          local_48 = (undefined1 *)0xffffffff;
          uStack_44 = 0xffffffff;
          local_40 = uVar7;
          uStack_3c = uVar7;
        }
        else {
          (**(code **)(**(int **)(param_2 + 0x58) + 0x30))
                    (&local_68,*(int **)(param_2 + 0x58),
                     *(undefined4 *)(iVar3 + (int)local_88 * 4 + *(int *)(iVar3 + 0xc)),
                     *(undefined4 *)(param_2 + 0x60),param_5);
          local_48 = local_68;
          uStack_44 = uStack_64;
          local_40 = uStack_60;
          uStack_3c = uStack_5c;
        }
        for (; iVar3 = *param_4, iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
          local_4c = *(int *)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc));
          if (uVar7 == 0) {
            if (*(int *)(*param_3 + (int)local_88 * 4 + *(int *)(*param_3 + 0xc)) < local_4c) break;
          }
          else {
            (**(code **)(**(int **)(param_2 + 0x58) + 0x30))
                      (&local_38,*(int **)(param_2 + 0x58),local_4c,*(undefined4 *)(param_2 + 0x60),
                       param_5);
            if (*(int *)(param_2 + 0x68) == 0) {
              ppuVar1 = &local_48;
              ppuVar2 = &local_38;
            }
            else {
              ppuVar1 = &local_38;
              ppuVar2 = &local_48;
            }
            iVar3 = (**(code **)(*piVar6 + 0xd4))(piVar6,ppuVar1,ppuVar2);
            if (iVar3 != 0) break;
          }
          FUN_4150a23c(&local_54,&local_4c);
        }
      }
      else {
        for (; iVar3 = *param_4, iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
          FUN_4150a23c(&local_54,iVar3 + *(int *)(iVar3 + 0xc) + iVar4 * 4);
        }
      }
      local_38 = local_88;
      FUN_41509f1e(auStack_34,&local_54);
      FUN_4158b5d4(param_1,&local_38);
      FUN_4150a048(auStack_34);
    }
    FUN_4150a048(&local_54);
  }
  return param_1;
}
