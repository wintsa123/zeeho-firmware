// 功能：实现 __cfg80211_join_mesh：处理相关业务逻辑；调用 LZCOUNT、ieee80211_mandatory_rates、cfg80211_reg_can_beacon、memcpy，操作全局量 LAB_0002b0b6、LAB_0002b140，根据条件分支处理，包含循环遍历。
// 名称：__cfg80211_join_mesh
// 地址：0x2b048
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_join_mesh(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar8 + 4) == 7) &&
     ((param_1[0x59] << 0x15 < 0 || (*(char *)((int)param_3 + 0x22) == '\0')))) {
    if (*(char *)(iVar8 + 0x57) != '\0') {
      return -0x72;
    }
    if ((char)param_3[5] != '\0') {
      if (*(int *)(*param_1 + 0x70) == 0) goto LAB_0002b0b6;
      piVar4 = param_3;
      if (*param_3 == 0) {
        iVar1 = *(int *)(iVar8 + 0x90);
        iVar3 = *(int *)(iVar8 + 0x94);
        piVar4 = *(int **)(iVar8 + 0x98);
        iVar6 = *(int *)(iVar8 + 0x9c);
        *param_3 = iVar1;
        param_3[1] = iVar3;
        param_3[2] = (int)piVar4;
        param_3[3] = iVar6;
        if (iVar1 == 0) {
          piVar4 = param_1 + 0x81;
          do {
            piVar7 = piVar4 + 1;
            puVar5 = (undefined4 *)*piVar4;
            if (puVar5 != (undefined4 *)0x0) {
              if (0 < (int)puVar5[3]) {
                piVar4 = (int *)*puVar5;
                iVar1 = 0;
                do {
                  if ((piVar4[2] & 0xbU) == 0) {
                    *param_3 = (int)piVar4;
                    goto LAB_0002b140;
                  }
                  iVar1 = iVar1 + 1;
                  piVar4 = piVar4 + 0xd;
                } while (puVar5[3] != iVar1);
              }
              piVar4 = (int *)*param_3;
LAB_0002b140:
              if (piVar4 != (int *)0x0) goto LAB_0002b14a;
            }
            piVar4 = piVar7;
          } while (piVar7 != param_1 + 0x84);
          piVar4 = (int *)*param_3;
          if (piVar4 == (int *)0x0) goto LAB_0002b162;
LAB_0002b14a:
          param_3[1] = 0;
          param_3[2] = (uint)*(ushort *)(piVar4 + 1);
        }
      }
      if (param_3[0xd] == 0) {
        iVar1 = param_3[1];
        if (iVar1 != 6) {
          uVar2 = LZCOUNT(iVar1 + -7);
        }
        else {
          uVar2 = 2;
        }
        if (iVar1 != 6) {
          uVar2 = uVar2 >> 5;
        }
        iVar1 = ieee80211_mandatory_rates
                          ((param_1 + *(int *)*param_3)[0x81],uVar2,piVar4,
                           param_1 + *(int *)*param_3,param_4);
        param_3[0xd] = iVar1;
      }
      iVar1 = cfg80211_reg_can_beacon(param_1 + 0x50,param_3,7);
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*param_1 + 0x70))(param_1 + 0x50,param_2,param_4,param_3);
        if (iVar1 == 0) {
          memcpy((void *)(iVar8 + 0x36),(void *)param_3[4],(uint)*(byte *)(param_3 + 5));
          *(char *)(iVar8 + 0x57) = (char)param_3[5];
          iVar1 = param_3[1];
          iVar3 = param_3[2];
          iVar6 = param_3[3];
          *(int *)(iVar8 + 0xa0) = *param_3;
          *(int *)(iVar8 + 0xa4) = iVar1;
          *(int *)(iVar8 + 0xa8) = iVar3;
          *(int *)(iVar8 + 0xac) = iVar6;
          return 0;
        }
        return iVar1;
      }
    }
LAB_0002b162:
    iVar8 = -0x16;
  }
  else {
LAB_0002b0b6:
    iVar8 = -0x5f;
  }
  return iVar8;
}
