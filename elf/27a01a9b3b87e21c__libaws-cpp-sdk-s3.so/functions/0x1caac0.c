// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_001caac0
// 地址：0x1caac0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001caac0(undefined2 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;

  *(undefined2 *)(unaff_r4 + 0x28) = param_1;
  *(undefined4 *)(param_4 + -0x2c) = 0;
  *(undefined1 *)(param_4 + -0x28) = 0;
  return (undefined4 *)(param_4 + -0x2c);
}
