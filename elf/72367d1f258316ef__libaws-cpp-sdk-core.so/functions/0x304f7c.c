// 功能：通过过程链接表转发对 std::bind 的调用。
// 名称：bind<void(Aws::Utils::Threading::ThreadTask::*)(),Aws::Utils::Threading::ThreadTask*>
// 地址：0x304f7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::bind<void(Aws::Utils::Threading::ThreadTask::*)(),Aws::Utils::Threading::ThreadTask*>
               (_func_void *param_1,ThreadTask **param_2)

{
  bind<void(Aws::Utils::Threading::ThreadTask::*)(),Aws::Utils::Threading::ThreadTask*>
            (param_1,param_2);
  return;
}
