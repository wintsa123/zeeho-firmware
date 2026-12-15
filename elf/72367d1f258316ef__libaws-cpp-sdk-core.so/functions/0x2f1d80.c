// 功能：通过过程链接表转发对 std::_Bind::_Bind 的调用。
// 名称：_Bind<Aws::Utils::Threading::ThreadTask*>
// 地址：0x2f1d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
_Bind<Aws::Utils::Threading::ThreadTask*>
          (_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
           *this,_func_void *param_1,ThreadTask **param_2)

{
  _Bind<Aws::Utils::Threading::ThreadTask*>(this,param_1,param_2);
  return;
}
