// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1d0、0x1c0、0x1c8，返回处理结果。
// 名称：FUN_0008a720
// 地址：0x8a720
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0008a720(int param_1)

{
  return *(int *)(param_1 + 0x1d0) * (*(int *)(param_1 + 0x1c0) * 2 - *(int *)(param_1 + 0x1c8));
}
