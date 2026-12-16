// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001a79c、FUN_0009032c、FUN_0001b3e0、FUN_00080764，使用字符串 "^l:b:a:+"，并访问全局量 DAT_000a3220，根据条件分支处理。
// 名称：FUN_0002fdfc
// 地址：0x2fdfc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002fdfc(undefined4 param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined4 local_30;
  uint local_2c [2];

  local_2c[0] = 2;
  uVar4 = FUN_000911d4(param_2,"^l:b:a:+",&local_30,&local_30,local_2c);
  if ((int)(uVar4 << 0x1f) < 0) {
    lVar14 = FUN_0001a79c(local_30,10,0xffffffff,0x7fffffff,0);
  }
  else {
    lVar14 = 1000;
  }
  if ((uVar4 & 2) != 0) {
    lVar14 = FUN_0009032c(local_30,&DAT_000a3220);
  }
  iVar3 = DAT_000d91f4;
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    pcVar11 = "x";
    *(char **)(param_2 + DAT_000d91f4 * 4) = "standard input";
  }
  else {
    pcVar11 = *(char **)(param_2 + DAT_000d91f4 * 4 + 4);
    if (pcVar11 == (char *)0x0) {
      pcVar11 = "x";
    }
    iVar5 = FUN_0001b3e0();
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
    FUN_00097766(iVar5,0);
  }
  iVar5 = FUN_0008b934(pcVar11);
  if (0xff < iVar5 + local_2c[0]) {
    pcVar11 = "suffix too long";
LAB_0002fe84:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar11);
  }
  uVar6 = FUN_000976be(local_2c[0] + 1);
  FUN_0008b6e8(uVar6,0x61,local_2c[0]);
  lVar2 = 0;
  iVar5 = FUN_000974ee("%s%s",pcVar11,uVar6);
  do {
    uVar7 = FUN_00097164(0,&DAT_000d9228,0x3ff);
    if (uVar7 == 0) {
      return;
    }
    if ((int)uVar7 < 0) {
      FUN_00080ec8(*(undefined4 *)(param_2 + iVar3 * 4));
    }
    puVar13 = &DAT_000d9228;
    do {
      if (lVar2 == 0) {
        if (iVar5 == 0) {
          pcVar11 = "suffixes exhausted";
          goto LAB_0002fe84;
        }
        uVar6 = FUN_0009777e(iVar5,0x241);
        FUN_00097766(uVar6,1);
        uVar9 = local_2c[0];
        iVar8 = FUN_0008b934(iVar5);
        pbVar10 = (byte *)(iVar8 + -1 + iVar5);
        while( true ) {
          lVar2 = lVar14;
          if (*pbVar10 < 0x7a) break;
          if (uVar9 < (uint)((iVar8 + iVar5) - (int)(pbVar10 + -1))) {
            iVar5 = 0;
            goto LAB_0002ff1e;
          }
          *pbVar10 = 0x61;
          pbVar10 = pbVar10 + -1;
        }
        *pbVar10 = *pbVar10 + 1;
      }
LAB_0002ff1e:
      iVar8 = (int)((ulonglong)lVar2 >> 0x20);
      uVar12 = (uint)lVar2;
      uVar9 = uVar7;
      if ((uVar4 & 2) == 0) {
        iVar8 = FUN_0008b248(puVar13,10,uVar7);
        if (iVar8 != 0) {
          lVar2 = lVar2 + -1;
          uVar9 = (iVar8 - (int)puVar13) + 1;
        }
      }
      else {
        iVar1 = (int)uVar7 >> 0x1f;
        if ((int)((iVar8 - iVar1) - (uint)(uVar12 < uVar7)) < 0 !=
            (SBORROW4(iVar8,iVar1) != SBORROW4(iVar8 - iVar1,(uint)(uVar12 < uVar7)))) {
          uVar9 = uVar12;
        }
        lVar2 = lVar2 - (int)uVar9;
      }
      FUN_00080e00(1,puVar13);
      uVar7 = uVar7 - uVar9;
      puVar13 = (undefined4 *)((int)puVar13 + uVar9);
    } while (uVar7 != 0);
  } while( true );
}
