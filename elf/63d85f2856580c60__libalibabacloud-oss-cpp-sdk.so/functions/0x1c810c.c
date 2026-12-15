// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__deque_buf_size、FUN_001caae2，返回处理结果。
// 名称：FUN_001c810c
// 地址：0x1c810c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c810c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = std::__deque_buf_size(0x28);
  uVar1 = FUN_001caae2(param_1,uVar1);
  return uVar1;
}
