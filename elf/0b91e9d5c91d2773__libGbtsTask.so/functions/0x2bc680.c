// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002bbfd8、__stack_chk_fail，操作全局量 LAB_002bc6c8、DAT_004784ec，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_002bc680
// 地址：0x2bc680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc680(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;

  iVar1 = __stack_chk_guard;
  pbVar7 = (byte *)(param_3 + 1);
  if (*param_3 == '\"') {
    iVar2 = 0;
    for (pbVar5 = pbVar7; bVar6 = *pbVar5, bVar6 != 0 && bVar6 != 0x22; pbVar5 = pbVar5 + 1) {
      while (iVar2 = iVar2 + 1, bVar6 == 0x5c) {
        pbVar5 = pbVar5 + 2;
        bVar6 = *pbVar5;
        if (bVar6 == 0 || bVar6 == 0x22) goto LAB_002bc6c8;
      }
    }
LAB_002bc6c8:
    pbVar5 = (byte *)(*DAT_004784ec)(iVar2 + 1);
    if (pbVar5 == (byte *)0x0) {
      pbVar7 = (byte *)0x0;
    }
    else {
      bVar6 = param_3[1];
      pbVar8 = pbVar5;
      while (bVar6 != 0 && bVar6 != 0x22) {
        if (bVar6 == 0x5c) {
          pbVar11 = pbVar7 + 1;
          switch(pbVar7[1]) {
          case 0x62:
            pbVar9 = pbVar8 + 1;
            *pbVar8 = 8;
            bVar6 = pbVar7[2];
            break;
          default:
            *pbVar8 = pbVar7[1];
            pbVar9 = pbVar8 + 1;
            bVar6 = pbVar7[2];
            break;
          case 0x66:
            pbVar9 = pbVar8 + 1;
            *pbVar8 = 0xc;
            bVar6 = pbVar7[2];
            break;
          case 0x6e:
            pbVar9 = pbVar8 + 1;
            *pbVar8 = 10;
            bVar6 = pbVar7[2];
            break;
          case 0x72:
            *pbVar8 = 0xd;
            pbVar9 = pbVar8 + 1;
            bVar6 = pbVar7[2];
            break;
          case 0x74:
            *pbVar8 = 9;
            pbVar9 = pbVar8 + 1;
            bVar6 = pbVar7[2];
            break;
          case 0x75:
            uVar3 = FUN_002bbfd8(pbVar7 + 2);
            pbVar11 = pbVar7 + 5;
            pbVar9 = pbVar8;
            if (uVar3 == 0 || uVar3 - 0xdc00 < 0x400) {
              bVar6 = pbVar7[6];
            }
            else {
              iVar2 = 0;
              if (uVar3 - 0xd800 < 0x400) {
                if (pbVar7[6] == 0x5c) {
                  if (pbVar7[7] == 0x75) {
                    uVar4 = FUN_002bbfd8(pbVar7 + 8);
                    pbVar11 = pbVar7 + 0xb;
                    if (uVar4 - 0xdc00 < 0x400) {
                      uVar3 = (uVar4 & 0x3ff | (uVar3 & 0x3ff) << 10) + 0x10000;
                      goto LAB_002bc86a;
                    }
                    bVar6 = pbVar7[0xc];
                  }
                }
                else {
                  bVar6 = pbVar7[6];
                }
              }
              else {
                if (uVar3 < 0x80) {
                  iVar10 = 1;
                }
                else {
                  if (uVar3 < 0x800) {
                    iVar2 = 1;
                    iVar10 = 2;
                  }
                  else {
LAB_002bc86a:
                    if (uVar3 < 0x10000) {
                      iVar2 = 2;
                      iVar10 = 3;
                    }
                    else {
                      bVar6 = (byte)uVar3;
                      uVar3 = uVar3 >> 6;
                      pbVar8[3] = bVar6 & 0x3f | 0x80;
                      iVar10 = 4;
                      iVar2 = 3;
                    }
                    bVar6 = (byte)uVar3;
                    uVar3 = uVar3 >> 6;
                    pbVar8[2] = bVar6 & 0x3f | 0x80;
                  }
                  bVar6 = (byte)uVar3;
                  uVar3 = uVar3 >> 6;
                  pbVar8[1] = bVar6 & 0x3f | 0x80;
                }
                *pbVar8 = (byte)uVar3 | (&DAT_00433b70)[iVar10];
                bVar6 = pbVar11[1];
                pbVar9 = pbVar8 + iVar2 + 1;
              }
            }
          }
          pbVar7 = pbVar11 + 1;
          pbVar8 = pbVar9;
        }
        else {
          *pbVar8 = bVar6;
          pbVar7 = pbVar7 + 1;
          bVar6 = *pbVar7;
          pbVar8 = pbVar8 + 1;
        }
      }
      *pbVar8 = 0;
      bVar6 = *pbVar7;
      *param_2 = pbVar5;
      if (bVar6 == 0x22) {
        pbVar7 = pbVar7 + 1;
      }
      *param_1 = 4;
    }
  }
  else {
    pbVar7 = (byte *)0x0;
    DAT_004863d8 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar7);
  }
  return;
}
