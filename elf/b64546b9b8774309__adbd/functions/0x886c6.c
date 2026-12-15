// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0005f7c8、FUN_0005f884、FUN_0002dd30、FUN_0002f4d6，使用字符串 "bn_div.c"，并访问全局量 LAB_00088c80，根据条件分支处理。
// 名称：FUN_000886c6
// 地址：0x886c6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000886c6(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int local_98;
  int local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  int *local_10;
  int local_c;

  if (*(int *)(param_4 + 4) == 0) {
    FUN_00020326(3,0x8a,0x67,"bn_div.c",0x1ba);
    return 0;
  }
  FUN_0005f7c8(param_5);
  piVar1 = (int *)FUN_0005f884(param_5);
  piVar2 = (int *)FUN_0005f884(param_5);
  piVar3 = (int *)FUN_0005f884(param_5);
  if (param_1 == (int *)0x0) {
    local_10 = (int *)FUN_0005f884(param_5);
  }
  else {
    local_10 = param_1;
  }
  if ((piVar3 != (int *)0x0) && (local_10 != (int *)0x0)) {
    uVar4 = FUN_0002dd30(param_4);
    uVar8 = uVar4 & 0x1f;
    if (-1 < (int)-uVar4) {
      uVar8 = -(-uVar4 & 0x1f);
    }
    iVar5 = FUN_0002f4d6(piVar3,param_4,-uVar8 + 0x20);
    if (iVar5 != 0) {
      piVar3[3] = 0;
      iVar9 = -uVar8 + 0x40;
      iVar5 = FUN_0002f4d6(piVar2,param_3,iVar9);
      if (iVar5 != 0) {
        piVar2[3] = 0;
        if (piVar3[1] + 1 < piVar2[1]) {
          piVar6 = piVar2;
          if (piVar2[2] <= piVar2[1]) {
            piVar6 = (int *)FUN_0002e05a(piVar2,piVar2[1] + 1);
          }
          if (piVar6 == (int *)0x0) goto LAB_00088c80;
          *(undefined4 *)(piVar2[1] * 4 + *piVar2) = 0;
          piVar2[1] = piVar2[1] + 1;
        }
        else {
          piVar6 = piVar2;
          if (piVar2[2] <= piVar3[1] + 1) {
            piVar6 = (int *)FUN_0002e05a(piVar2,piVar3[1] + 2);
          }
          if (piVar6 == (int *)0x0) goto LAB_00088c80;
          for (local_c = piVar2[1]; local_c <= piVar3[1] + 1; local_c = local_c + 1) {
            *(undefined4 *)(local_c * 4 + *piVar2) = 0;
          }
          piVar2[1] = piVar3[1] + 2;
        }
        iVar5 = piVar3[1];
        iVar10 = piVar2[1] - iVar5;
        local_98 = iVar10 * 4 + *piVar2;
        uVar8 = *(uint *)((iVar5 + 0x3fffffff) * 4 + *piVar3);
        if (iVar5 == 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((iVar5 + 0x3ffffffe) * 4 + *piVar3);
        }
        local_18 = (uint *)((piVar2[1] + 0x3fffffff) * 4 + *piVar2);
        local_10[3] = *(uint *)(param_3 + 0xc) ^ *(uint *)(param_4 + 0xc);
        piVar6 = local_10;
        if (local_10[2] <= iVar10) {
          piVar6 = (int *)FUN_0002e05a(local_10,iVar10 + 1);
        }
        if (piVar6 != (int *)0x0) {
          local_10[1] = iVar10 + -1;
          local_14 = (uint *)((iVar10 + 0x3fffffff) * 4 + *local_10);
          piVar6 = piVar1;
          if (piVar1[2] <= iVar5) {
            piVar6 = (int *)FUN_0002e05a(piVar1,iVar5 + 1);
          }
          if (piVar6 != (int *)0x0) {
            if (local_10[1] == 0) {
              local_10[3] = 0;
            }
            else {
              local_14 = local_14 + -1;
            }
            local_c = 0;
            do {
              if (iVar10 + -1 <= local_c) {
                local_34 = piVar2[1];
                if (0 < local_34) {
                  local_30 = (int *)((local_34 + 0x3fffffff) * 4 + *piVar2);
                  while ((0 < local_34 && (*local_30 == 0))) {
                    local_34 = local_34 + -1;
                    local_30 = local_30 + -1;
                  }
                  piVar2[1] = local_34;
                }
                if (param_2 != 0) {
                  uVar13 = *(undefined4 *)(param_3 + 0xc);
                  FUN_0002f676(param_2,piVar2,iVar9);
                  if (*(int *)(param_2 + 4) != 0) {
                    *(undefined4 *)(param_2 + 0xc) = uVar13;
                  }
                }
                local_3c = local_10[1];
                if (0 < local_3c) {
                  local_38 = (int *)((local_3c + 0x3fffffff) * 4 + *local_10);
                  while ((0 < local_3c && (*local_38 == 0))) {
                    local_3c = local_3c + -1;
                    local_38 = local_38 + -1;
                  }
                  local_10[1] = local_3c;
                }
                FUN_0005f82e(param_5);
                return 1;
              }
              local_20 = local_18[-1];
              if (*local_18 == uVar8) {
                local_1c = 0xffffffff;
              }
              else {
                local_1c = FUN_000307b8(*local_18,local_20,uVar8);
                local_20 = local_20 - uVar8 * local_1c;
                uVar11 = (uVar4 >> 0x10) * (local_1c & 0xffff);
                local_2c = (local_1c >> 0x10) * (uVar4 >> 0x10);
                uVar12 = uVar11 + (uVar4 & 0xffff) * (local_1c >> 0x10);
                if (uVar12 < uVar11) {
                  local_2c = local_2c + 0x10000;
                }
                local_2c = (uVar12 >> 0x10) + local_2c;
                local_24 = uVar12 * 0x10000 + (local_1c & 0xffff) * (uVar4 & 0xffff);
                if (local_24 < uVar12 * 0x10000) {
                  local_2c = local_2c + 1;
                }
                local_28 = local_2c;
                for (; (local_20 <= local_28 &&
                       ((local_28 != local_20 || (local_18[-2] < local_24))));
                    local_24 = local_24 - uVar4) {
                  local_1c = local_1c - 1;
                  local_20 = uVar8 + local_20;
                  if (local_20 < uVar8) break;
                  if (local_24 < uVar4) {
                    local_28 = local_28 - 1;
                  }
                }
              }
              uVar13 = FUN_00030134(*piVar1,*piVar3,iVar5,local_1c);
              *(undefined4 *)(iVar5 * 4 + *piVar1) = uVar13;
              local_98 = local_98 + -4;
              iVar7 = FUN_00030af2(local_98,local_98,*piVar1,iVar5 + 1);
              if (iVar7 != 0) {
                local_1c = local_1c - 1;
                iVar7 = FUN_00030922(local_98,local_98,*piVar3,iVar5);
                if (iVar7 != 0) {
                  *local_18 = *local_18 + 1;
                }
              }
              *local_14 = local_1c;
              local_c = local_c + 1;
              local_18 = local_18 + -1;
              local_14 = local_14 + -1;
            } while( true );
          }
        }
      }
    }
  }
LAB_00088c80:
  FUN_0005f82e(param_5);
  return 0;
}
