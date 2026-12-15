// 功能：_Bind：执行函数调用运算。
// 名称：operator()
// 地址：0x3e7436
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::TEMPNAMEPLACEHOLDERVALUE()
    */

void __thiscall
std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
operator()(_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
           *this)

{
  undefined1 auStack_18 [12];

  forward_as_tuple<>();
  __call<void,,0u>(this,auStack_18);
  return;
}
