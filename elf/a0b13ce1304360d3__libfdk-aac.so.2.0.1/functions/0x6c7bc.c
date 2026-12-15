// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c7bc
// 地址：0x6c7bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c7bc(int param_1)

{
  if (param_1 == 0) {
    return 0x80;
  }
  FUN_000a8b30(param_1 + 0x30,199);
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x31) = 1;
  return 0;
}
