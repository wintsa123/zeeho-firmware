// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045238、LZCOUNT，操作全局量 LAB_000456b6、LAB_000455aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_000454f0
// 地址：0x454f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000454f0(int param_1,short *param_2,int param_3,undefined4 param_4,int *param_5,
                 int *param_6)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint local_2c [2];

  if (param_3 < 1) {
    iVar7 = -0x80000000;
    *param_5 = -0x7c000000;
    goto LAB_000456b6;
  }
  iVar7 = 0;
  piVar9 = (int *)(param_1 + -4);
  iVar8 = 0;
  psVar4 = param_2;
  do {
    while( true ) {
      sVar1 = *psVar4;
      psVar6 = psVar4 + 1;
      if (sVar1 < 0) {
        sVar1 = -sVar1;
      }
      if (0x1fff < sVar1) {
        *param_5 = 0;
        *param_6 = 0;
        return;
      }
      FUN_00045238(param_4,psVar4,local_2c);
      piVar9 = piVar9 + 1;
      iVar2 = *piVar9 >> 1;
      iVar8 = iVar8 + (int)((ulonglong)((longlong)(int)local_2c[0] * (longlong)(int)local_2c[0]) >>
                           0x20) * 2;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar10 = (local_2c[0] ^ (int)local_2c[0] >> 0x1f) - ((int)local_2c[0] >> 0x1f);
      iVar5 = iVar10 - iVar2;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      psVar4 = psVar6;
      if (iVar2 != iVar10) break;
      uVar3 = 2;
LAB_000455aa:
      iVar7 = iVar7 + (((int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) << 1) <<
                      (uVar3 & 0xff));
      if (psVar6 == param_2 + param_3) goto LAB_000455ba;
    }
    iVar10 = LZCOUNT(iVar5);
    iVar2 = iVar5 << (iVar10 - 1U & 0xff);
    uVar3 = (iVar10 + -2) * 2;
    if ((int)(iVar10 - 1U) < 1) {
      iVar5 = iVar5 >> (1U - iVar10 & 0xff);
      uVar3 = iVar10 * -2 + 4;
      goto LAB_000455aa;
    }
    if (0x1e < (int)uVar3) {
      uVar3 = 0x1f;
    }
    iVar7 = iVar7 + (((int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20) << 1) >>
                    (uVar3 & 0xff));
  } while (psVar6 != param_2 + param_3);
LAB_000455ba:
  if (iVar8 < 1) {
    iVar8 = -0x7c000000;
  }
  else {
    iVar2 = -0x80000000 - (iVar8 << (LZCOUNT(iVar8) - 1U & 0xff));
    uVar11 = 1 - LZCOUNT(iVar8);
    sVar1 = -0x8000;
    uVar3 = 0;
    psVar4 = &DAT_000b9b3a;
    iVar8 = iVar2;
    while( true ) {
      uVar3 = (uint)((uint6)((int6)iVar8 * (int6)sVar1 + (int6)(int)uVar3 * 0x10000) >> 0x10);
      iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar2) >> 0x20) << 1;
      if (psVar4 == (short *)&DAT_000b9b4c) break;
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    }
    iVar8 = (int)((longlong)(int)uVar3 * 0x71547653 + ((ulonglong)uVar3 << 0x20) >> 0x20);
    if (uVar11 == 0) {
      uVar3 = 5;
    }
    else {
      if ((int)uVar11 < 0) {
        uVar3 = ~uVar11;
      }
      else {
        uVar3 = uVar11;
      }
      iVar2 = LZCOUNT(uVar3);
      iVar8 = (iVar8 >> (0x20U - iVar2 & 0xff)) + (uVar11 << (iVar2 - 2U & 0xff));
      if (0 < (int)(0x1bU - iVar2)) {
        iVar8 = (iVar8 << (0x1bU - iVar2 & 0xff)) + 0x4000000;
        goto LAB_00045640;
      }
      uVar3 = iVar2 - 0x1b;
    }
    iVar8 = (iVar8 >> (uVar3 & 0xff)) + 0x4000000;
  }
LAB_00045640:
  *param_5 = iVar8;
  if (iVar7 < 1) {
    iVar7 = -0x80000000;
  }
  else {
    iVar8 = -0x80000000 - (iVar7 << (LZCOUNT(iVar7) - 1U & 0xff));
    uVar11 = 1 - LZCOUNT(iVar7);
    sVar1 = -0x8000;
    uVar3 = 0;
    psVar4 = &DAT_000b9b3a;
    iVar7 = iVar8;
    while( true ) {
      uVar3 = (uint)((uint6)((int6)iVar7 * (int6)sVar1 + (int6)(int)uVar3 * 0x10000) >> 0x10);
      iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar8) >> 0x20) << 1;
      if (psVar4 == (short *)&DAT_000b9b4c) break;
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    }
    iVar7 = (int)((longlong)(int)uVar3 * 0x71547653 + ((ulonglong)uVar3 << 0x20) >> 0x20);
    if (uVar11 == 0) {
      uVar3 = 5;
    }
    else {
      if ((int)uVar11 < 0) {
        uVar3 = ~uVar11;
      }
      else {
        uVar3 = uVar11;
      }
      iVar8 = LZCOUNT(uVar3);
      iVar7 = (iVar7 >> (0x20U - iVar8 & 0xff)) + (uVar11 << (iVar8 - 2U & 0xff));
      if (0 < (int)(0x1bU - iVar8)) {
        iVar7 = iVar7 << (0x1bU - iVar8 & 0xff);
        goto LAB_000456b6;
      }
      uVar3 = iVar8 - 0x1b;
    }
    iVar7 = iVar7 >> (uVar3 & 0xff);
  }
LAB_000456b6:
  *param_6 = iVar7;
  return;
}
