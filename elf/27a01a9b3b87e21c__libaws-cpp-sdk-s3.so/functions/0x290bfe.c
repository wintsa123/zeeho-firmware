// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029c66e、FUN_00290ba8、std::move<std::tuple<>&>，读写参数对象字段，返回处理结果。
// 名称：FUN_00290bfe
// 地址：0x290bfe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290bfe(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029c66e(param_2);
  FUN_00290ba8(param_1,uVar1);
  std::move<std::tuple<>&>((tuple *)(param_2 + 0x458));
  return param_1;
}
