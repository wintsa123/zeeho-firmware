// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d133a、UNK_000d1342，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4858
// 地址：0xa4858
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4858(int param_1,uint param_2,int *param_3)

{
  short *psVar2;
  short *psVar1;
  int iVar3;
  int iVar4;

  if ((int)param_2 < 1) {
    param_1 = param_1 >> (-param_2 & 0xff);
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 >> (0x1f - param_2 & 0xff);
    param_1 = param_1 - (iVar4 << (0x1f - param_2 & 0xff)) << (param_2 & 0xff);
  }
  if (param_1 < 0x40000001) {
    if (param_1 < -0x40000000) {
      param_1 = param_1 + -0x80000000;
    }
    else {
      iVar4 = iVar4 + 1;
    }
  }
  else {
    param_1 = param_1 + -0x80000000;
    iVar4 = iVar4 + 2;
  }
  *param_3 = iVar4;
  iVar4 = (int)((uint6)((int6)param_1 * 0x58b9 + 0x400000000000) >> 0x10);
  iVar3 = (int)((ulonglong)((longlong)param_1 * (longlong)param_1) >> 0x20);
  psVar1 = &DAT_000d133a;
  do {
    psVar2 = psVar1 + 1;
    iVar4 = (int)((uint6)((int6)(iVar3 << 1) * (int6)*psVar1 + (int6)iVar4 * 0x10000) >> 0x10);
    iVar3 = (int)((ulonglong)((longlong)(iVar3 << 1) * (longlong)param_1) >> 0x20);
    psVar1 = psVar2;
  } while (psVar2 != (short *)&UNK_000d1342);
  return iVar4;
}
