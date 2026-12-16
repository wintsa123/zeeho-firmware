// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000d1022、DAT_000d1034，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4a94
// 地址：0xa4a94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4a94(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short sVar6;

  if (param_1 < 1) {
    *param_3 = 0x1f;
    return -0x80000000;
  }
  uVar2 = param_2 - (LZCOUNT(param_1) - 1U);
  iVar3 = -0x80000000 - (param_1 << (LZCOUNT(param_1) - 1U & 0xff));
  sVar6 = -0x8000;
  uVar1 = 0;
  iVar4 = iVar3;
  psVar5 = &DAT_000d1022;
  while( true ) {
    uVar1 = (uint)((uint6)((int6)iVar4 * (int6)sVar6 + (int6)(int)uVar1 * 0x10000) >> 0x10);
    iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar3) >> 0x20) << 1;
    if (psVar5 == (short *)&DAT_000d1034) break;
    sVar6 = *psVar5;
    psVar5 = psVar5 + 1;
  }
  iVar4 = (int)((longlong)(int)uVar1 * 0x71547653 + ((ulonglong)uVar1 << 0x20) >> 0x20);
  if (uVar2 == 0) {
    *param_3 = 1;
  }
  else {
    if ((int)uVar2 < 0) {
      uVar1 = ~uVar2;
    }
    else {
      uVar1 = uVar2;
    }
    iVar3 = LZCOUNT(uVar1);
    iVar4 = (iVar4 >> (0x20U - iVar3 & 0xff)) + (uVar2 << (iVar3 - 2U & 0xff));
    *param_3 = 0x21 - iVar3;
  }
  return iVar4;
}
