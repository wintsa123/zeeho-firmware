// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094248，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a68c
// 地址：0x8a68c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008a68c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00094248(param_1 + 0x100);
  return;
}
