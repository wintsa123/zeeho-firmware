// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000812cc、FUN_0009211a、FUN_00094542、FUN_000974ac，使用字符串 "cfkvqdt"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00040678
// 地址：0x40678
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00040678(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r1;
  uint uVar6;
  uint extraout_r3;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  longlong lVar10;
  int aiStack_d8 [3];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  uint uStack_60;
  int iStack_5c;

  uVar4 = FUN_000911d4(param_2,"cfkvqdt");
  uVar6 = (uint)*(byte *)(DAT_000d9a58 + 2);
  if (uVar6 == 0x6d) {
    if ((uVar4 & 0x60) != 0) goto LAB_000403e4;
    FUN_000812cc();
    uVar6 = extraout_r3;
  }
  if (uVar6 == 99) {
    DAT_000d9a98 = DAT_000d9a98 | 1;
  }
LAB_000403e4:
  piVar5 = (int *)(param_2 + DAT_000d91f4 * 4);
  uVar9 = 0;
  lVar10 = 0;
  do {
    pcVar8 = (char *)*piVar5;
    if ((pcVar8 == (char *)0x0) || ((*pcVar8 == '-' && (pcVar8[1] == '\0')))) {
      if (((int)DAT_000d9a98 < 0) && (iVar1 = FUN_0009211a(0,1), iVar1 != 0)) {
        uVar9 = 1;
      }
      else {
        pcVar8 = (char *)0x0;
LAB_00040448:
        if ((DAT_000d9a98 & 0x41) == 0) {
          pcVar7 = pcVar8;
          if (pcVar8 == (char *)0x0) goto LAB_0004046e;
          pcVar7 = (char *)FUN_00094542(pcVar8,&LAB_000b8fa2_1);
          if (pcVar7 == (char *)0x0) {
            FUN_000974ac("%s: unknown suffix - ignored",pcVar8);
            goto LAB_000404b2;
          }
          if ((int)(DAT_000d9a98 << 0x1e) < 0) {
            FUN_0009f054();
          }
          iVar1 = FUN_00081058(pcVar7,0xc1,uStack_80);
          if (-1 < iVar1) {
            FUN_00097766(iVar1,1);
            goto LAB_000404d6;
          }
          uVar9 = 1;
        }
        else {
          pcVar7 = (char *)0x0;
          if ((DAT_000d9a98 & 0x40) != 0) {
            iVar1 = FUN_00081058("/dev/null",1,0);
            if (iVar1 < 0) goto LAB_000405ea;
            FUN_00097766(iVar1,1);
            pcVar7 = (char *)0x0;
          }
LAB_0004046e:
          pcVar8 = pcVar7;
LAB_000404d6:
          if (((DAT_000d9a98 & 2) == 0) && (iVar1 = FUN_0009ed0e(), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_000974c8("compressed data not read from terminal, use -f to force it");
          }
          if ((int)DAT_000d9a98 < 0) {
            FUN_000977d8(0,1);
            if (extraout_r1 < 0) {
LAB_000405ea:
                    /* WARNING: Subroutine does not return */
              FUN_00080764();
            }
          }
          else {
            iStack_c4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_c8 = 0;
            uStack_bc = 1;
            uStack_b8 = 0;
            uStack_b0 = 0;
            uStack_a8 = 0;
            uStack_a0 = 0;
            uStack_98 = 0;
            iStack_b4 = iStack_c4;
            iStack_ac = iStack_c4;
            iStack_a4 = iStack_c4;
            iStack_9c = iStack_c4;
            iStack_94 = iStack_c4;
            lVar10 = FUN_00036e58(&uStack_c8);
            if (lVar10 < 0) {
              uVar9 = 1;
            }
          }
          if (-1 < (int)(DAT_000d9a98 << 0x1f)) {
            FUN_00080dec(1);
          }
          if (pcVar8 == (char *)0x0) goto LAB_000405b6;
          if (lVar10 < 0) {
            if (pcVar7 == (char *)0x0) goto LAB_0004042c;
            pcVar3 = pcVar7;
          }
          else {
            if (iStack_94 != 0) {
              aiStack_d8[0] = iStack_94;
              aiStack_d8[2] = iStack_94;
              aiStack_d8[1] = 0;
              uStack_cc = 0;
              FUN_000989f4(pcVar7,aiStack_d8);
            }
            iVar1 = FUN_0008b934(pcVar7);
            if (pcVar7 == pcVar8) {
              iVar1 = FUN_0008b934(pcVar7);
              pcVar7[iVar1] = '.';
            }
            if ((int)(DAT_000d9a98 << 0x1c) < 0) {
              if (lVar10 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = FUN_0008f66c((int)((ulonglong)uStack_60 * 100),
                                     iStack_5c * 100 + (int)((ulonglong)uStack_60 * 100 >> 0x20),
                                     (int)lVar10,(int)((ulonglong)lVar10 >> 0x20));
              }
              FUN_0009c91e(&DAT_000d9000,"%s: %u%% - replaced with %.*s\n",pcVar8,100 - iVar2,iVar1,
                           pcVar7);
            }
            if ((int)(DAT_000d9a98 << 0x1d) < 0) goto LAB_000405b0;
            pcVar3 = pcVar8;
          }
          FUN_00080e70(pcVar3);
        }
LAB_000405b0:
        if (pcVar8 != pcVar7) goto LAB_0004042c;
      }
    }
    else {
      if ((int)DAT_000d9a98 < 0) {
        iVar1 = FUN_000920de(pcVar8,1);
        if (-1 < iVar1) {
LAB_00040442:
          FUN_00097766(iVar1,0);
          goto LAB_00040448;
        }
      }
      else {
        iVar1 = FUN_0009c2f6(pcVar8,auStack_90);
        if (iVar1 == 0) {
          iVar1 = FUN_00081058(pcVar8,0,0);
          pcVar7 = (char *)0x0;
          if (-1 < iVar1) goto LAB_00040442;
LAB_000404b2:
          uVar9 = 1;
          goto LAB_0004042c;
        }
      }
      uVar9 = 1;
      pcVar7 = (char *)0x0;
      FUN_00081074(pcVar8);
LAB_0004042c:
      FUN_0008603c(pcVar7);
    }
LAB_000405b6:
    if ((*piVar5 == 0) || (piVar5 = piVar5 + 1, *piVar5 == 0)) {
      if ((int)(DAT_000d9a98 << 0x1f) < 0) {
        FUN_00080dec(1);
      }
      return uVar9;
    }
  } while( true );
}
