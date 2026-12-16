// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ddd4、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b9e6
// 地址：0x8b9e6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008b9e6(int param_1)

{
  if (param_1 != 0) {
    FUN_0002ddd4(param_1 + 4);
    FUN_0002ddd4(param_1 + 0x18);
    FUN_0002ddd4(param_1 + 0x2c);
    if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
      FUN_0002a054(param_1);
    }
  }
  return;
}
