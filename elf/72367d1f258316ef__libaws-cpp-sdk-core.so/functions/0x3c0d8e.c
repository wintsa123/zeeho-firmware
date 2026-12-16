// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：store
// 地址：0x3c0d8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::store(Aws::Utils::Threading::DefaultExecutor::State,
   std::memory_order) */

void std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::store
               (State *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  State *local_14;

  local_18 = param_2;
  local_14 = param_1;
  puVar1 = (undefined4 *)__addressof<Aws::Utils::Threading::DefaultExecutor::State>(param_1);
  puVar2 = (undefined4 *)
           __addressof<Aws::Utils::Threading::DefaultExecutor::State>((State *)&local_18);
  DataMemoryBarrier(0x1b);
  *puVar1 = *puVar2;
  DataMemoryBarrier(0x1b);
  return;
}
