// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011ce4、fwrite、FUN_00011bf0、fprintf、FUN_000118ac，使用字符串 "read beyond IEND"，并访问全局量 DAT_000146b0，根据条件分支处理。
// 名称：FUN_00013614
// 地址：0x13614
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00013614(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong param2;
  uint uVar11;
  byte abStack_30 [12];

  param2 = param_1[0x75];
  iVar10 = param_1[0x76];
  if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00011ce4(param_1,7,"read beyond IEND");
  }
  if (0x5f < *(byte *)*param_1) {
    fwrite(&DAT_000146b0,1,3,stderr);
    FUN_00011bf0(iVar10,stderr);
    fprintf(stderr," %lu\n",param2);
  }
  uVar2 = FUN_000118ac(iVar10);
  param_1[0x77] = uVar2;
  if (param2 != 0) {
    do {
      uVar3 = FUN_000119d8(param_1);
      if (uVar3 == 0xffffffff) goto LAB_00013666;
      param2 = param2 - 1;
      uVar2 = *(uint *)(&DAT_00016aa0 + ((uVar3 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
    } while (param2 != 0);
    param_1[0x77] = uVar2;
  }
  iVar4 = 4;
  iVar8 = 0;
  do {
    iVar7 = FUN_000119d8(param_1);
    if (iVar7 == -1) goto LAB_00013666;
    iVar4 = iVar4 + -1;
    iVar8 = iVar7 + iVar8 * 0x100;
  } while (iVar4 != 0);
  if (iVar10 == 0x49454e44) {
    FUN_00012c48(param_1,iVar8,0,0);
    return;
  }
  iVar4 = 4;
  iVar10 = 0;
  do {
    iVar7 = FUN_000119d8(param_1);
    if (iVar7 == -1) goto LAB_00013666;
    iVar4 = iVar4 + -1;
    iVar10 = iVar7 + iVar10 * 0x100;
  } while (iVar4 != 0);
  if (-1 < iVar10) {
    iVar4 = 4;
    uVar2 = 0;
    do {
      iVar7 = FUN_000119d8(param_1);
      if (iVar7 == -1) goto LAB_00013666;
      iVar4 = iVar4 + -1;
      uVar2 = iVar7 + uVar2 * 0x100;
    } while (iVar4 != 0);
    if (((uVar2 & 0xc0c0e0c0 ^ 0x40404040 | (uVar2 & 0xdfdfffdf) + 0xbebebebf |
         ~((uVar2 & 0xdfdfffdf) + 0xa5a5a5a5)) & 0xe0e0e0e0) == 0) {
      param_1[0x78] = param_1[0x78] + -8;
      FUN_00012c48(param_1,iVar8,iVar10,uVar2);
      return;
    }
  }
LAB_00013666:
  bVar1 = *(byte *)*param_1;
  param_1[3] = param_1[3] | 4;
  if ((bVar1 & 0xe0) != 0) {
    fwrite(" SYNC ",1,6,stderr);
    FUN_00011bf0(param_1[0x76],stderr);
    putc(10,stderr);
  }
  iVar10 = 4;
  uVar2 = 0;
  FUN_00012928(param_1,param_1 + 0x72);
  param_1[0x78] = 8;
  do {
    iVar4 = FUN_000119d8(param_1);
    if (iVar4 == -1) goto LAB_00013718;
    iVar10 = iVar10 + -1;
    uVar2 = iVar4 + uVar2 * 0x100;
  } while (iVar10 != 0);
  iVar4 = param_1[0x76];
  uVar5 = FUN_000118ac();
  uVar3 = 0;
  iVar10 = 0;
  uVar11 = 0;
  do {
    if (~uVar5 == uVar2) {
      if (iVar4 == 0x49454e44) {
        param_1[0x75] = iVar10;
        FUN_00012c48(param_1,uVar2,0);
        return;
      }
      for (; uVar3 < uVar11 + 8; uVar3 = uVar3 + 1) {
        iVar8 = FUN_000119d8(param_1);
        if (iVar8 == -1) goto LAB_00013718;
        abStack_30[uVar3 & 7] = (byte)iVar8;
      }
      uVar6 = uVar11 & 0xfffffff8;
      uVar11 = uVar11 & 7;
      uVar3 = uVar3 - uVar6;
      uVar6 = FUN_000118f0(abStack_30,uVar11);
      if ((uVar6 < 0x7fffffff) &&
         (uVar9 = FUN_000118f0(abStack_30,uVar11 + 4),
         (((uVar9 & 0xdfdfffdf) + 0xbebebebf | uVar9 & 0xc0c0e0c0 ^ 0x40404040 |
          ~((uVar9 & 0xdfdfffdf) + 0xa5a5a5a5)) & 0xe0e0e0e0) == 0)) {
        param_1[0x78] = param_1[0x78] + -8;
        FUN_00012c48(param_1,uVar2,uVar6,uVar9);
        return;
      }
    }
    if (uVar11 < uVar3) {
      uVar11 = uVar11 + 1;
      uVar6 = (uint)abStack_30[uVar11 & 7];
    }
    else {
      uVar6 = FUN_000119d8(param_1);
      if (uVar6 == 0xffffffff) break;
    }
    uVar9 = uVar2 >> 0x18;
    iVar10 = iVar10 + 1;
    uVar2 = uVar6 + uVar2 * 0x100;
    uVar5 = *(uint *)(&DAT_00016aa0 + ((uVar5 ^ uVar9) & 0xff) * 4) ^ uVar5 >> 8;
  } while (iVar10 != -0x80000000);
LAB_00013718:
                    /* WARNING: Subroutine does not return */
  FUN_00011ce4(param_1,5,"damaged PNG stream");
}
