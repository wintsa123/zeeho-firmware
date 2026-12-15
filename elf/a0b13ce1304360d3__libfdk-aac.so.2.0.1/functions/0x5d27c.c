// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005d27c
// 地址：0x5d27c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005d27c(int param_1)

{
  if (*(char *)(param_1 + 0xb) == '\0') {
    FUN_0009a504(param_1 + 0x28);
    return;
  }
  return;
}
