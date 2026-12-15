// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00099df8，操作全局量 LAB_0001e674、DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e468
// 地址：0x1e468
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e468(uint *param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int local_74;
  int local_68;
  int local_60;
  undefined1 *local_50;
  int local_48;
  int local_3c;
  int local_2c;

  iVar3 = *(int *)(param_2 + 0x540);
  local_50 = (undefined1 *)(iVar3 + 0x772);
  local_3c = *param_3;
  if (*(int *)(param_2 + 0x52c) == 2) {
    local_3c = param_3[1];
  }
  *(undefined1 *)(iVar3 + 0x875) = 0;
  FUN_000a8b30(iVar3 + 0x200,0x80);
  uVar4 = (uint)*(byte *)(param_2 + 0x528);
  bVar2 = *(byte *)(param_2 + 0x530);
  if (*(int *)(param_2 + 0x52c) == 2) {
    iVar15 = 3;
    uVar7 = 7;
  }
  else {
    iVar15 = 5;
    uVar7 = 0x1f;
  }
  if (uVar4 != 0) {
    puVar14 = param_1 + 2;
    local_60 = 0;
    local_68 = 0;
    local_2c = 0;
    local_48 = iVar3;
    do {
      if (bVar2 != 0) {
        local_74 = 0;
        do {
          uVar4 = param_1[1];
          if ((param_4 & 1) == 0) {
            uVar11 = 4 - uVar4;
            uVar5 = 0;
            if ((int)uVar11 < 1) {
              uVar11 = *param_1;
            }
            else {
              if (uVar11 != 0x20) {
                uVar5 = *param_1 << (uVar11 & 0xff);
              }
              uVar11 = FUN_00099df8(puVar14);
              uVar4 = param_1[1] + 0x20;
              *param_1 = uVar11;
            }
            uVar4 = uVar4 - 4;
            param_1[1] = uVar4;
            uVar6 = 0xf;
            uVar5 = (uVar5 | uVar11 >> (uVar4 & 0xff)) & 0xf;
LAB_0001e674:
            uVar11 = iVar15 - uVar4;
            if ((int)uVar11 < 1) {
              uVar11 = *param_1;
              uVar13 = 0;
            }
            else {
              if (uVar11 == 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = *param_1 << (uVar11 & 0xff);
              }
              uVar11 = FUN_00099df8(puVar14);
              uVar4 = param_1[1] + 0x20;
              *param_1 = uVar11;
              uVar6 = extraout_r2;
            }
            uVar4 = uVar4 - iVar15;
            param_1[1] = uVar4;
            uVar9 = (&DAT_000c5e24)[iVar15];
            uVar11 = (uVar11 >> (uVar4 & 0xff) | uVar13) & uVar9;
            if (uVar11 == uVar7) {
              iVar12 = 0;
              do {
                uVar13 = iVar15 - uVar4;
                iVar12 = iVar12 + uVar11;
                uVar10 = 0;
                if ((int)uVar13 < 1) {
                  uVar13 = *param_1;
                }
                else {
                  if (uVar13 != 0x20) {
                    uVar6 = *param_1;
                  }
                  uVar10 = 0;
                  if (uVar13 != 0x20) {
                    uVar10 = uVar6 << (uVar13 & 0xff);
                  }
                  uVar13 = FUN_00099df8(puVar14);
                  uVar4 = param_1[1] + 0x20;
                  *param_1 = uVar13;
                  uVar6 = extraout_r2_00;
                }
                uVar4 = uVar4 - iVar15;
                param_1[1] = uVar4;
                uVar13 = (uVar13 >> (uVar4 & 0xff) | uVar10) & uVar9;
              } while (uVar11 == uVar13);
              uVar11 = iVar12 + uVar13;
            }
          }
          else {
            uVar5 = 5 - uVar4;
            if ((int)uVar5 < 1) {
              uVar5 = *param_1;
              uVar11 = 0;
            }
            else {
              if (uVar5 == 0x20) {
                uVar11 = 0;
              }
              else {
                uVar11 = *param_1 << (uVar5 & 0xff);
              }
              uVar5 = FUN_00099df8(puVar14);
              uVar4 = param_1[1] + 0x20;
              *param_1 = uVar5;
            }
            uVar4 = uVar4 - 5;
            param_1[1] = uVar4;
            uVar6 = 0x1f;
            uVar5 = (uVar5 >> (uVar4 & 0xff) | uVar11) & 0x1f;
            if ((uVar5 < 0xb) || (uVar6 = uVar5 - 0xc, uVar6 < 4)) goto LAB_0001e674;
            uVar11 = 1;
          }
          iVar12 = uVar11 + local_74;
          if ((param_4 & 4) != 0) {
            if (0xff < local_68) {
              return 0x4002;
            }
            bVar1 = *(byte *)(param_3 + 2);
            if (*(int *)(param_2 + 0x52c) == 2) {
              bVar1 = *(byte *)((int)param_3 + 9);
            }
            if ((int)(uint)bVar1 < iVar12) {
              return 0x4002;
            }
            *(short *)(iVar3 + 0x572 + local_68 * 2) =
                 *(short *)(local_3c + iVar12 * 2) - *(short *)(local_3c + local_74 * 2);
            local_68 = local_68 + 1;
            if (uVar5 == 0xc) {
              return 0x4006;
            }
            *local_50 = (char)uVar5;
            *(char *)(*(int *)(param_2 + 0x540) + 0x875) =
                 *(char *)(*(int *)(param_2 + 0x540) + 0x875) + '\x01';
            local_50 = local_50 + 1;
          }
          if (*(int *)(param_2 + 0x52c) == 2) {
            if (0x80 < local_60 + iVar12) {
              return 0x4004;
            }
          }
          else if (0x40 < iVar12) {
            return 0x4004;
          }
          if ((uVar5 == 0xc) ||
             ((uVar5 - 0xe < 2 && (*(char *)(*(int *)(param_2 + 0x540) + 0x563) == '\0')))) {
            return 0x4006;
          }
          if (local_74 < iVar12) {
            puVar8 = (undefined1 *)(local_74 + local_60 + 0x1ff + iVar3);
            do {
              puVar8 = puVar8 + 1;
              *puVar8 = (char)uVar5;
            } while ((undefined1 *)(local_48 + 0x1ff + iVar12) != puVar8);
            local_74 = iVar12;
          }
        } while (local_74 < (int)(uint)bVar2);
        uVar4 = (uint)*(byte *)(param_2 + 0x528);
      }
      local_2c = local_2c + 1;
      local_60 = local_60 + 0x10;
      local_48 = local_48 + 0x10;
    } while (local_2c < (int)uVar4);
  }
  return 0;
}
