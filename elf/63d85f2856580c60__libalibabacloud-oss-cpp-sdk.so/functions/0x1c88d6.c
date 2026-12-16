// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__deque_buf_size、FUN_001cafd2，返回处理结果。
// 名称：FUN_001c88d6
// 地址：0x1c88d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c88d6(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = std::__deque_buf_size(0x28);
  uVar1 = FUN_001cafd2(param_1,uVar1);
  return uVar1;
}
