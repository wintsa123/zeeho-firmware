// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24、LAB_0001733c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017140
// 地址：0x17140
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00017140(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte bVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  bool bVar28;
  int local_84;
  undefined1 *local_7c;
  int local_6c;

  if (*(char *)(param_2 + 0x260) == '\0') {
    return 0;
  }
  iVar20 = *(int *)(param_3 + 0xc);
  *(undefined1 *)(param_2 + 0x262) = 0;
  bVar28 = iVar20 != 2;
  puVar27 = param_1 + 2;
  if (bVar28) {
    iVar20 = 2;
    iVar7 = 0;
  }
  else {
    iVar20 = 1;
    iVar7 = 7;
  }
  uVar13 = (&DAT_000c5e24)[iVar20];
  local_6c = 0;
  if (bVar28) {
    iVar14 = 6;
    iVar15 = 5;
    iVar16 = 4;
  }
  else {
    iVar14 = 4;
    iVar15 = 3;
    iVar16 = 3;
  }
  local_7c = (undefined1 *)(param_2 + 600);
  do {
    uVar25 = param_1[1];
    uVar9 = iVar20 - uVar25;
    if ((int)uVar9 < 1) {
      uVar4 = *param_1;
      uVar9 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_1 << (uVar9 & 0xff);
      }
      uVar4 = FUN_00099df8(puVar27);
      uVar25 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    param_1[1] = uVar25 - iVar20;
    uVar9 = (uVar4 >> (uVar25 - iVar20 & 0xff) | uVar9) & uVar13;
    uVar25 = uVar9 & 0xff;
    puVar17 = local_7c + 1;
    *local_7c = (char)uVar9;
    if (uVar25 != 0) {
      uVar4 = param_1[1];
      uVar9 = 1 - uVar4;
      if ((int)uVar9 < 1) {
        uVar9 = *param_1;
        uVar21 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          uVar21 = 0;
        }
        else {
          uVar21 = *param_1 << (uVar9 & 0xff);
        }
        uVar9 = FUN_00099df8(puVar27);
        uVar4 = param_1[1] + 0x20;
        *param_1 = uVar9;
      }
      uVar4 = uVar4 - 1;
      param_1[1] = uVar4;
      uVar9 = (uVar9 >> (uVar4 & 0xff) | uVar21) & 1;
      uVar21 = (uint)*(byte *)(param_3 + 0x13);
      if (uVar25 != 0) {
        cVar3 = (char)uVar9 + '\x03';
        iVar24 = param_2 + local_6c;
        iVar8 = uVar25 * 0x19 + iVar24;
        uVar25 = (&DAT_000c5e24)[iVar14];
        uVar10 = iVar14 - uVar4;
        local_84 = iVar24;
        if ((int)uVar10 < 1) goto LAB_0001733c;
        do {
          if (uVar10 == 0x20) {
            uVar10 = 0;
          }
          else {
            uVar10 = *param_1 << (uVar10 & 0xff);
          }
          uVar5 = FUN_00099df8(puVar27);
          uVar4 = param_1[1] + 0x20;
          *param_1 = uVar5;
          while( true ) {
            param_1[1] = uVar4 - iVar14;
            *(char *)(iVar24 + 0x15) = (char)uVar21;
            uVar4 = (uVar10 | uVar5 >> (uVar4 - iVar14 & 0xff)) & uVar25;
            if (uVar21 < (uVar4 & 0xff)) {
              bVar19 = 0;
            }
            else {
              bVar19 = (char)uVar21 - (char)uVar4;
            }
            uVar21 = (uint)bVar19;
            *(byte *)(iVar24 + 0x14) = bVar19;
            if ((param_4 & 0x4300) == 0) {
              uVar5 = param_1[1];
              uVar10 = iVar15 - uVar5;
              uVar4 = 0;
              if ((int)uVar10 < 1) {
                uVar10 = *param_1;
              }
              else {
                if (uVar10 != 0x20) {
                  uVar4 = *param_1 << (uVar10 & 0xff);
                }
                uVar10 = FUN_00099df8(puVar27);
                uVar5 = param_1[1] + 0x20;
                *param_1 = uVar10;
              }
              param_1[1] = uVar5 - iVar15;
              uVar10 = (uVar10 >> (uVar5 - iVar15 & 0xff) | uVar4) & (&DAT_000c5e24)[iVar15];
              uVar4 = uVar10 & 0xff;
              *(char *)(iVar24 + 0x18) = (char)uVar10;
              if (0x14 < uVar4) {
                return 0x400c;
              }
            }
            else {
              uVar10 = param_1[1];
              uVar4 = iVar16 - uVar10;
              if ((int)uVar4 < 1) {
                uVar4 = *param_1;
                uVar5 = 0;
              }
              else {
                if (uVar4 == 0x20) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = *param_1 << (uVar4 & 0xff);
                }
                uVar4 = FUN_00099df8(puVar27);
                uVar10 = param_1[1] + 0x20;
                *param_1 = uVar4;
              }
              param_1[1] = uVar10 - iVar16;
              uVar10 = (uVar4 >> (uVar10 - iVar16 & 0xff) | uVar5) & (&DAT_000c5e24)[iVar16];
              uVar4 = uVar10 & 0xff;
              *(char *)(iVar24 + 0x18) = (char)uVar10;
            }
            if (uVar4 != 0) {
              uVar5 = param_1[1];
              uVar10 = 1 - uVar5;
              if ((int)uVar10 < 1) {
                uVar10 = *param_1;
                uVar22 = 0;
              }
              else {
                if (uVar10 == 0x20) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = *param_1 << (uVar10 & 0xff);
                }
                uVar10 = FUN_00099df8(puVar27);
                uVar5 = param_1[1] + 0x20;
                *param_1 = uVar10;
              }
              param_1[1] = uVar5 - 1;
              if (((uVar22 | uVar10 >> (uVar5 - 1 & 0xff)) & 1) == 0) {
                uVar11 = 1;
              }
              else {
                uVar11 = 0xff;
              }
              *(undefined1 *)(iVar24 + 0x16) = uVar11;
              uVar10 = param_1[1];
              uVar5 = 1 - uVar10;
              if ((int)uVar5 < 1) {
                uVar5 = *param_1;
                uVar22 = 0;
              }
              else {
                if (uVar5 == 0x20) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = *param_1 << (uVar5 & 0xff);
                }
                uVar5 = FUN_00099df8(puVar27);
                uVar10 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              uVar5 = (uVar5 >> (uVar10 - 1 & 0xff) | uVar22) & 1;
              param_1[1] = uVar10 - 1;
              pbVar18 = (byte *)(local_84 + -1);
              iVar26 = (uVar9 + 1) - uVar5;
              bVar19 = (&DAT_000b068c)[iVar26];
              bVar1 = (&DAT_000b0690)[iVar26];
              *(char *)(iVar24 + 0x17) = cVar3;
              cVar2 = cVar3;
              while( true ) {
                uVar22 = param_1[1];
                iVar26 = (int)cVar2 - uVar5;
                uVar10 = iVar26 - uVar22;
                if ((int)uVar10 < 1) {
                  uVar6 = *param_1;
                  uVar10 = 0;
                }
                else {
                  if (uVar10 == 0x20) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = *param_1 << (uVar10 & 0xff);
                  }
                  uVar6 = FUN_00099df8(puVar27);
                  uVar22 = param_1[1] + 0x20;
                  *param_1 = uVar6;
                }
                uVar23 = (&DAT_000c5e24)[iVar26];
                param_1[1] = uVar22 - iVar26;
                uVar23 = (uVar6 >> (uVar22 - iVar26 & 0xff) | uVar10) & uVar23;
                bVar12 = (byte)uVar23;
                if ((bVar19 & uVar23) != 0) {
                  bVar12 = bVar12 | bVar1;
                }
                pbVar18 = pbVar18 + 1;
                *pbVar18 = bVar12;
                if (pbVar18 == (byte *)(local_84 + (uVar4 - 1 & 0xff))) break;
                cVar2 = *(char *)(iVar24 + 0x17);
              }
              *(undefined1 *)(param_2 + 0x262) = 4;
            }
            iVar24 = iVar24 + 0x19;
            local_84 = local_84 + 0x19;
            if (iVar8 == iVar24) goto LAB_000171f8;
            uVar4 = param_1[1];
            uVar10 = iVar14 - uVar4;
            if (0 < (int)uVar10) break;
LAB_0001733c:
            uVar5 = *param_1;
            uVar10 = 0;
          }
        } while( true );
      }
    }
LAB_000171f8:
    local_6c = local_6c + 0x4b;
    local_7c = puVar17;
    if ((undefined1 *)(iVar7 + param_2 + 0x259) == puVar17) {
      *(undefined1 *)(param_2 + 0x261) = 1;
      return 0;
    }
  } while( true );
}
