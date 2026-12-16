// 功能：实现 FT_Outline_Decompose：处理相关业务逻辑；操作全局量 LAB_00019b90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_Decompose
// 地址：0x19990
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FT_Outline_Decompose(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *local_74;
  byte *local_5c;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_1 == (short *)0x0 || param_2 == (undefined4 *)0x0) {
    return 6;
  }
  uVar7 = param_2[4];
  iVar8 = param_2[5];
  if (0 < *param_1) {
    iVar1 = 0;
    local_58 = 0;
    do {
      iVar4 = (int)*(short *)(*(int *)(param_1 + 6) + local_58 * 2);
      if (iVar4 < 0) {
        return 0x14;
      }
      iVar2 = *(int *)(param_1 + 2);
      iVar6 = *(int *)(param_1 + 4);
      piVar5 = (int *)(iVar2 + iVar1 * 8);
      local_74 = (int *)(iVar2 + iVar4 * 8);
      local_5c = (byte *)(iVar6 + iVar1);
      local_50 = (*piVar5 << (uVar7 & 0xff)) - iVar8;
      local_4c = (piVar5[1] << (uVar7 & 0xff)) - iVar8;
      if ((*(byte *)(iVar6 + iVar1) & 3) == 2) {
        return 0x14;
      }
      local_48 = local_50;
      local_44 = local_4c;
      if ((*(byte *)(iVar6 + iVar1) & 3) == 0) {
        local_48 = (*(int *)(iVar2 + iVar4 * 8) << (uVar7 & 0xff)) - iVar8;
        local_44 = (local_74[1] << (uVar7 & 0xff)) - iVar8;
        if ((*(byte *)(iVar6 + iVar4) & 3) == 1) {
          local_74 = local_74 + -2;
        }
        else {
          local_48 = (local_50 + local_48) / 2;
          local_44 = (local_44 + local_4c) / 2;
        }
        piVar5 = piVar5 + -2;
        local_5c = local_5c + -1;
      }
      iVar1 = (*(code *)*param_2)(&local_48,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (piVar5 < local_74) {
        do {
          piVar3 = piVar5 + 2;
          if ((local_5c[1] & 3) == 0) {
            local_50 = (piVar5[2] << (uVar7 & 0xff)) - iVar8;
            local_4c = (piVar5[3] << (uVar7 & 0xff)) - iVar8;
            piVar5 = piVar3;
            local_5c = local_5c + 1;
            while( true ) {
              if (local_74 <= piVar5) {
                iVar1 = (*(code *)param_2[2])(&local_50,&local_48,param_3);
                goto LAB_00019b90;
              }
              piVar3 = piVar5 + 2;
              local_5c = local_5c + 1;
              local_38 = (*piVar3 << (uVar7 & 0xff)) - iVar8;
              local_34 = (piVar5[3] << (uVar7 & 0xff)) - iVar8;
              if ((*local_5c & 3) == 1) break;
              if ((*local_5c & 3) != 0) {
                return 0x14;
              }
              local_30 = (local_38 + local_50) / 2;
              local_2c = (local_34 + local_4c) / 2;
              iVar1 = (*(code *)param_2[2])(&local_50,&local_30,param_3);
              if (iVar1 != 0) {
                return iVar1;
              }
              piVar5 = piVar3;
              local_50 = local_38;
              local_4c = local_34;
            }
            iVar1 = (*(code *)param_2[2])(&local_50,&local_38);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          else if ((local_5c[1] & 3) == 1) {
            local_2c = (piVar5[3] << (uVar7 & 0xff)) - iVar8;
            local_30 = (piVar5[2] << (uVar7 & 0xff)) - iVar8;
            iVar1 = (*(code *)param_2[1])(&local_30,param_3);
            local_5c = local_5c + 1;
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          else {
            if (local_74 < piVar5 + 4) {
              return 0x14;
            }
            if ((local_5c[2] & 3) != 2) {
              return 0x14;
            }
            piVar3 = piVar5 + 6;
            local_40 = (piVar5[2] << (uVar7 & 0xff)) - iVar8;
            local_3c = (piVar5[3] << (uVar7 & 0xff)) - iVar8;
            local_38 = (piVar5[4] << (uVar7 & 0xff)) - iVar8;
            local_34 = (piVar5[5] << (uVar7 & 0xff)) - iVar8;
            if (local_74 < piVar3) {
              iVar1 = (*(code *)param_2[3])(&local_40,&local_38,&local_48,param_3);
              goto LAB_00019b90;
            }
            local_30 = (piVar5[6] << (uVar7 & 0xff)) - iVar8;
            local_2c = (piVar5[7] << (uVar7 & 0xff)) - iVar8;
            iVar1 = (*(code *)param_2[3])(&local_40,&local_38,&local_30,param_3);
            if (iVar1 != 0) {
              return iVar1;
            }
            local_5c = local_5c + 3;
          }
          piVar5 = piVar3;
        } while (piVar3 < local_74);
      }
      iVar1 = (*(code *)param_2[1])(&local_48,param_3);
LAB_00019b90:
      if (iVar1 != 0) {
        return iVar1;
      }
      local_58 = local_58 + 1;
      iVar1 = iVar4 + 1;
    } while (local_58 < *param_1);
  }
  return 0;
}
