// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cbfe、LZCOUNT、FUN_0003c58a、FUN_0003bd14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003cd04
// 地址：0x3cd04
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003cd04(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003cbfe(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 3)) * 2,param_3);
    if (param_2 - param_1 < 0x81) {
      FUN_0003c58a(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x80;
    FUN_0003c58a(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 8) {
      FUN_0003bd14(iVar1);
    }
  }
  return;
}
