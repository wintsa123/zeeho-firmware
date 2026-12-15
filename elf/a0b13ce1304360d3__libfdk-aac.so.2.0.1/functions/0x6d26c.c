// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d26c
// 地址：0x6d26c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006d26c(uint param_1,int param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = *param_3;
  iVar4 = *param_4 - (LZCOUNT((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) + -1);
  iVar3 = param_2 - (LZCOUNT((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) + -1);
  if (iVar3 < iVar4) {
    iVar3 = iVar4;
  }
  if (param_1 != 0 && uVar5 != 0) {
    iVar3 = iVar3 + 1;
  }
  uVar6 = *param_4 - iVar3;
  if (param_2 - iVar3 < 1) {
    iVar4 = (int)param_1 >> (iVar3 - param_2 & 0xffU);
  }
  else {
    iVar4 = param_1 << (param_2 - iVar3 & 0xffU);
  }
  uVar1 = 0xffffffe1;
  if (-0x1f < (int)uVar6) {
    uVar1 = uVar6;
  }
  if ((int)uVar6 < 1) {
    iVar2 = (int)uVar5 >> (-uVar1 & 0xff);
  }
  else {
    iVar2 = uVar5 << (uVar1 & 0xff);
  }
  *param_3 = iVar2 + iVar4;
  if (iVar2 + iVar4 == 0) {
    iVar3 = 0x1f;
  }
  *param_4 = iVar3;
  return;
}
