// 功能：通过过程链接表转发对 std::thread::thread 的调用。
// 名称：thread<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,,void>
// 地址：0x2f5d70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::
thread<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,,void>
          (thread *this,_Bind *param_1)

{
  thread<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,,void>
            (this,param_1);
  return;
}
