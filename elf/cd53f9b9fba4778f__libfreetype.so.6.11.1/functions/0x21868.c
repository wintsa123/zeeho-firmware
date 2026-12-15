// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002181c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021868
// 地址：0x21868
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021868(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0002181c();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
