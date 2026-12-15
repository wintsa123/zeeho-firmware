// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x174，返回处理结果。
// 名称：FUN_0027e4c8
// 地址：0x27e4c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0027e4c8(undefined4 param_1,undefined4 *param_2)

{
  (**(code **)(*(int *)*param_2 + 0x174))(param_1,*param_2,param_2 + 2);
  return param_1;
}
