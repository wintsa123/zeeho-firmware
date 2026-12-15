// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + 0x24 处的函数指针间接调用。
// 名称：FUN_001d055e
// 地址：0x1d055e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d055e(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*param_2 + 0x24))(param_2,param_1);
  return uVar1;
}
