// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free，读写参数对象字段，返回处理结果。
// 名称：FUN_00037ba8
// 地址：0x37ba8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00037ba8(int param_1)

{
  av_free(**(undefined4 **)(param_1 + 0xc));
  return 0;
}
