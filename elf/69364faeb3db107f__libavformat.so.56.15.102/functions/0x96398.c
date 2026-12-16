// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000961a0，读写参数对象字段。
// 名称：FUN_00096398
// 地址：0x96398
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00096398(int param_1)

{
  undefined1 auStack_c [8];

  FUN_000961a0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),auStack_c);
  return;
}
