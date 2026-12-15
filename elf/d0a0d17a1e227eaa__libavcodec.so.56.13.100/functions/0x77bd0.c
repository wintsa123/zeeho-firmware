// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000af618，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077bd0
// 地址：0x77bd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077bd0(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  int iVar4;

  iVar2 = 1 << (param_3 & 0xff);
  iVar4 = (int)*(short *)((int)param_1 + (2 << (param_3 & 0xff)) + -2);
  if (1 < iVar2) {
    psVar3 = param_1 + iVar2 + 0x7fffffff;
    do {
      psVar1 = psVar3 + -1;
      iVar4 = iVar4 + *psVar1;
      *psVar3 = *psVar1;
      psVar3 = psVar1;
    } while (param_1 != psVar1);
  }
  if (param_4 == 0) {
    iVar2 = FUN_000af618(param_2);
    *param_1 = (short)(((iVar2 >> 2) + -0x1a000) * 0x1815 >> 0xd);
    return;
  }
  iVar4 = iVar4 >> (param_3 & 0xff);
  if (iVar4 < -0x2800) {
    iVar4 = -0x2800;
  }
  *param_1 = (short)iVar4 + -0x1000;
  return;
}
