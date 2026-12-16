// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000a4b30
// 地址：0xa4b30
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4b30(uint param_1,int param_2)

{
  int iVar1;

  iVar1 = (int)param_1 >> (0x1fU - param_2 & 0xff);
  if (((1 << (0x1fU - param_2 & 0xff)) - 1U & param_1) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
