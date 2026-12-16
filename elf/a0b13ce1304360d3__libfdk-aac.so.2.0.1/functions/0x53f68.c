// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053f68
// 地址：0x53f68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00053f68(int param_1)

{
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_0009a504(param_1 + 0x14);
    return;
  }
  return;
}
