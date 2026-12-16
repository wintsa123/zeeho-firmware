// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_004593c0
// 地址：0x4593c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004593c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00459352(param_2);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *param_1;
}
