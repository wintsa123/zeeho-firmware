// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a7aa4，根据条件分支处理，返回处理结果。
// 名称：FUN_0006a00c
// 地址：0x6a00c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a00c(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffc1a;
  }
  FUN_000a7aa4();
  return 0;
}
