// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f0f8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0000f778
// 地址：0xf778
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f778(int *param_1)

{
  while( true ) {
    if (-1 < *param_1 << 0x1f) break;
    FUN_0000f0f8(param_1);
  }
  return *param_1;
}
