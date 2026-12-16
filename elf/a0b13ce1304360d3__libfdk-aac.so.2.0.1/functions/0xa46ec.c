// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4654，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a46ec
// 地址：0xa46ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a46ec(uint param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == 0) {
    *param_3 = 0;
    return;
  }
  if ((int)param_1 < 0) {
    uVar3 = ~param_1;
  }
  else {
    uVar3 = param_1;
  }
  iVar2 = 1 - (LZCOUNT(uVar3) - 1U);
  iVar1 = 0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      uVar4 = ~param_2;
    }
    else {
      uVar4 = param_2;
    }
    iVar1 = param_2 << (LZCOUNT(uVar4) - 1U & 0xff);
    iVar2 = iVar2 + (LZCOUNT(uVar4) - 1U);
  }
  *param_3 = iVar2;
  FUN_000a4654((int)(param_1 << (LZCOUNT(uVar3) - 1U & 0xff)) >> 1,iVar1,0x10);
  return;
}
