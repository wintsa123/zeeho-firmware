// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_002bab44
// 地址：0x2bab44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002bab44(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;

  *(short *)(unaff_r4 + 0x1e) = (short)param_2;
  return param_2;
}
