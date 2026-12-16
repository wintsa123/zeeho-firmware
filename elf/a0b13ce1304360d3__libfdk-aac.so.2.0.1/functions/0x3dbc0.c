// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dbc0
// 地址：0x3dbc0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003dbc0(uint param_1,int param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *param_3;
  iVar4 = *param_4;
  iVar3 = iVar4 - (LZCOUNT((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) + -1);
  iVar1 = param_2 - (LZCOUNT((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) + -1);
  if (iVar1 < iVar3) {
    iVar1 = iVar3;
  }
  if (param_1 != 0 && uVar2 != 0) {
    iVar1 = iVar1 + 1;
  }
  if (param_2 - iVar1 < 1) {
    iVar3 = (int)param_1 >> (iVar1 - param_2 & 0xffU);
  }
  else {
    iVar3 = param_1 << (param_2 - iVar1 & 0xffU);
  }
  if (iVar4 - iVar1 < 1) {
    iVar4 = (int)uVar2 >> (iVar1 - iVar4 & 0xffU);
  }
  else {
    iVar4 = uVar2 << (iVar4 - iVar1 & 0xffU);
  }
  *param_3 = iVar4 + iVar3;
  if (iVar4 + iVar3 == 0) {
    iVar1 = 0x1f;
  }
  *param_4 = iVar1;
  return;
}
