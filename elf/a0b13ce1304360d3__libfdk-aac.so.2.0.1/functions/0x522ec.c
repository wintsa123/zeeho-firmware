// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000bb368、DAT_000bb356，根据条件分支处理，包含循环遍历。
// 名称：FUN_000522ec
// 地址：0x522ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000522ec(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  short *psVar6;
  short sVar7;

  if (param_1 == 0) {
    *param_3 = 0x1f;
    return 0x80000000;
  }
  if (param_1 < 1) {
    puVar4 = (undefined4 *)0x23;
    iVar5 = -0x80000000;
  }
  else {
    uVar2 = param_2 - (LZCOUNT(param_1) - 1U);
    iVar1 = -0x80000000 - (param_1 << (LZCOUNT(param_1) - 1U & 0xff));
    puVar4 = &DAT_000bb368;
    sVar7 = -0x8000;
    uVar3 = 0;
    iVar5 = iVar1;
    psVar6 = &DAT_000bb356;
    while( true ) {
      uVar3 = (uint)((uint6)((int6)iVar5 * (int6)sVar7 + (int6)(int)uVar3 * 0x10000) >> 0x10);
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar1) >> 0x20) << 1;
      if (psVar6 == (short *)&DAT_000bb368) break;
      sVar7 = *psVar6;
      psVar6 = psVar6 + 1;
    }
    if (uVar2 == 0) {
      puVar4 = (undefined4 *)0x5;
    }
    iVar5 = (int)((longlong)(int)uVar3 * 0x71547653 + ((ulonglong)uVar3 << 0x20) >> 0x20);
    if (uVar2 != 0) {
      if ((int)uVar2 < 0) {
        uVar3 = ~uVar2;
      }
      else {
        uVar3 = uVar2;
      }
      iVar1 = LZCOUNT(uVar3);
      iVar5 = (iVar5 >> (0x20U - iVar1 & 0xff)) + (uVar2 << (iVar1 - 2U & 0xff));
      puVar4 = (undefined4 *)(0x25 - iVar1);
    }
  }
  *param_3 = puVar4;
  return (int)((ulonglong)((longlong)iVar5 * 0x60546080) >> 0x20);
}
