// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_000334b8
// 地址：0x334b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000334b8(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  return 0;
}
