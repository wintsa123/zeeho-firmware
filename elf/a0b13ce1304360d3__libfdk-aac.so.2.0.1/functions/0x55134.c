// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1cd，返回处理结果。
// 名称：FUN_00055134
// 地址：0x55134
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00055134(int param_1)

{
  return *(char *)(param_1 + 0x1cd) != '\0';
}
