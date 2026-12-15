// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096fc4、FUN_00085074、FUN_00097402、FUN_0009eb1e、FUN_000988ea，使用字符串 "can\'t open log directory"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000543b8
// 地址：0x543b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000543b8(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int local_114;
  undefined1 auStack_110 [16];
  uint local_100;
  uint local_e0;
  int iStack_dc;
  byte local_a8 [132];

  iVar2 = FUN_00096fc4();
  iVar3 = FUN_00085074(param_2,0x800);
  param_1[9] = iVar3;
  if (iVar3 == -1) {
    pcVar4 = "can\'t open log directory";
  }
  else {
    FUN_00097402();
    iVar3 = FUN_0009eb1e(param_1[9]);
    if (iVar3 != -1) {
      iVar3 = FUN_00085074("lock",0xc41,0x180);
      param_1[0xc] = iVar3;
      if ((iVar3 == -1) || (iVar3 = FUN_000988ea(iVar3,6), iVar3 == -1)) {
        FUN_00053edc(param_1);
        FUN_00053eb0("can\'t lock directory",param_2);
        while (iVar2 = FUN_0009eb1e(*(undefined4 *)(DAT_000d9a80 + 0x10)), iVar2 == -1) {
          FUN_0001ac18();
        }
        return 0;
      }
      FUN_00097402(param_1[0xc]);
      param_1[3] = 0;
      param_1[4] = 1000000;
      param_1[7] = 0;
      param_1[5] = 10;
      param_1[6] = 10;
      param_1[2] = param_2;
      *(undefined1 *)((int)param_1 + 0x56) = 0x2b;
      param_1[8] = 0;
      FUN_0008603c(*param_1);
      *param_1 = 0;
      FUN_0008603c(param_1[1]);
      param_1[1] = 0;
      iVar5 = FUN_000971b6(&LAB_000b8ffe,local_a8,0x7f);
      iVar3 = DAT_000d9a80;
      if (iVar5 < 0) {
        piVar6 = (int *)FUN_000986b4();
        if (*piVar6 != 2) {
          FUN_000977ac("warning: %s/config",param_1[2]);
        }
      }
      else if (iVar5 != 0) {
        local_a8[iVar5] = 0;
        if (*(int *)(DAT_000d9a80 + 4) != 0) {
          FUN_000974ac("info: read: %s/config",param_1[2]);
        }
        pbVar14 = local_a8;
        do {
          pbVar8 = (byte *)FUN_0008b864(pbVar14,10);
          pbVar13 = pbVar8;
          if (pbVar8 != (byte *)0x0) {
            pbVar13 = pbVar8 + 1;
            *pbVar8 = 0;
          }
          bVar1 = *pbVar14;
          if (bVar1 == 0x74) {
            iVar5 = FUN_000902be(pbVar14 + 1,&DAT_000a3d4c);
            param_1[7] = iVar5;
            if (iVar5 != 0) {
              iVar5 = iVar5 + iVar2;
              iVar12 = *(int *)(iVar3 + 0x38);
              param_1[0xd] = iVar5;
              if ((iVar12 == 0) || (0 < *(int *)(iVar3 + 0x1c) - iVar5)) {
                *(int *)(iVar3 + 0x1c) = iVar5;
              }
              *(undefined4 *)(iVar3 + 0x38) = 1;
            }
          }
          else if (bVar1 < 0x75) {
            if (bVar1 == 0x73) {
              iVar5 = FUN_000902be(pbVar14 + 1,&DAT_000a2e44);
              param_1[4] = iVar5;
            }
            else if (bVar1 == 0x6e) {
              iVar5 = FUN_00090300(pbVar14 + 1);
              param_1[5] = iVar5;
            }
            else if (bVar1 < 0x6f) {
              if (bVar1 == 0x65) {
LAB_00054578:
                *(code **)(iVar3 + 0x20) = FUN_0008b248 + 1;
                while( true ) {
                  puVar10 = (undefined1 *)*param_1;
                  if (puVar10 == (undefined1 *)0x0) {
                    puVar10 = &DAT_000a750b;
                  }
                  iVar5 = FUN_0009c5c0(&local_114,"%s%s\n",puVar10,pbVar14);
                  if ((-1 < iVar5) && (local_114 != 0)) break;
                  FUN_000974ac("pausing: out of memory");
                  FUN_0009ef76(3);
                }
                FUN_0008603c(*param_1);
                *param_1 = local_114;
              }
              else if (bVar1 < 0x66) {
                if (bVar1 == 0x4e) {
                  iVar5 = FUN_00090300(pbVar14 + 1);
                  param_1[6] = iVar5;
                }
                else if (bVar1 < 0x4f) {
                  if (bVar1 == 0x21) {
                    if (pbVar14[1] != 0) {
                      FUN_0008603c(param_1[1]);
                      while (iVar5 = FUN_0008b914(pbVar14 + 1), iVar5 == 0) {
                        FUN_000974ac("pausing: out of memory");
                        FUN_0009ef76(3);
                      }
                      param_1[1] = iVar5;
                    }
                  }
                  else if (((byte)(bVar1 - 0x2b) < 0x1b) &&
                          ((1 << (uint)(byte)(bVar1 - 0x2b) & 0x4000005U) != 0)) goto LAB_00054578;
                }
              }
            }
          }
          if (pbVar13 == (byte *)0x0) goto code_r0x000545c0;
          pbVar14 = pbVar13;
        } while( true );
      }
      goto LAB_00054496;
    }
    FUN_00053edc(param_1);
    pcVar4 = "can\'t change directory";
  }
  FUN_00053eb0(pcVar4,param_2);
  return 0;
code_r0x000545c0:
  puVar10 = (undefined1 *)*param_1;
  while ((puVar10 != (undefined1 *)0x0 &&
         (puVar9 = (undefined1 *)FUN_0008b864(puVar10,10), puVar9 != (undefined1 *)0x0))) {
    puVar10 = puVar9 + 1;
    *puVar9 = 0;
  }
LAB_00054496:
  iVar2 = FUN_0009c2f6("current",auStack_110);
  if (iVar2 == -1) {
    piVar6 = (int *)FUN_000986b4();
    if (*piVar6 != 2) {
      FUN_00053edc(param_1);
      FUN_00053eb0("can\'t stat current",param_1[2]);
      while (iVar2 = FUN_0009eb1e(*(undefined4 *)(DAT_000d9a80 + 0x10)), iVar2 == -1) {
        FUN_0001ac18();
      }
      return 0;
    }
  }
  else if ((local_e0 == 0 && iStack_dc == 0) || ((local_100 & 0x40) != 0)) {
    uVar11 = param_1[4];
    if (iStack_dc < (int)(uint)(local_e0 < (uint)param_1[4])) {
      uVar11 = local_e0;
    }
    param_1[3] = uVar11;
  }
  else {
    piVar6 = param_1 + 0xe;
    *(undefined1 *)((int)param_1 + 0x51) = 0x2e;
    *(undefined2 *)((int)param_1 + 0x52) = 0x75;
    do {
      FUN_00095498(piVar6);
      piVar7 = (int *)FUN_000986b4();
      *piVar7 = 0;
      FUN_0009c2f6(piVar6,auStack_110);
    } while (*piVar7 != 2);
    while (iVar2 = FUN_0009cfa8("current",piVar6), iVar2 == -1) {
      FUN_00053ec0("rename current",param_1[2]);
    }
    iVar2 = -1;
    FUN_00053f74(param_1);
  }
  while( true ) {
    iVar3 = FUN_00085074("current",0xc41,0x180);
    param_1[10] = iVar3;
    if (iVar3 != -1) break;
    FUN_00053ec0("open current",param_1[2]);
  }
  while( true ) {
    iVar5 = FUN_0008a3e4(param_1[10],&DAT_000b2978);
    param_1[0xb] = iVar5;
    iVar3 = DAT_000d9a80;
    if (iVar5 != 0) break;
    FUN_00053ec0("open current",param_1[2]);
  }
  FUN_0009d004(iVar5,0,0,*(undefined4 *)(DAT_000d9a80 + 0xc));
  FUN_00097402(param_1[10]);
  while (iVar5 = FUN_0009c128(param_1[10],0x1a4), iVar5 == -1) {
    FUN_00053ec0("set mode of current",param_1[2]);
  }
  if (*(int *)(iVar3 + 4) != 0) {
    if (iVar2 == 0) {
      pcVar4 = "info: append: %s/current";
    }
    else {
      pcVar4 = "info: new: %s/current";
    }
    FUN_000974ac(pcVar4,param_1[2]);
  }
  while (iVar2 = FUN_0009eb1e(*(undefined4 *)(iVar3 + 0x10)), iVar2 == -1) {
    FUN_0001ac18();
  }
  return 1;
}
