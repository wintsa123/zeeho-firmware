// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x208，返回处理结果。
// 名称：FUN_0008637c
// 地址：0x8637c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0008637c(int param_1)

{
  if (*(int *)(param_1 + 0x208) == 0) {
    return 0;
  }
  return *(undefined8 *)(*(int *)(param_1 + 0x208) + 0x10);
}
