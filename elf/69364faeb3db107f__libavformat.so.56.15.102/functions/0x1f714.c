// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "%g is too large "，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f714
// 地址：0x1f714
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f714(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffdf;
  }
  av_log(param_1,0x10,"%g is too large\n");
  return 0xffffffdf;
}
