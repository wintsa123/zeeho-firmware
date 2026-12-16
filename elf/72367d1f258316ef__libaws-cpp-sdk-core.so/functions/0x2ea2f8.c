// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<std::function<void(aws_signable*)>>
// 地址：0x2ea2f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::
__uniq_ptr_impl<std::function<void(aws_signable*)>>
          (__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *this,
          aws_signable *param_1,function *param_2)

{
  __uniq_ptr_impl<std::function<void(aws_signable*)>>(this,param_1,param_2);
  return;
}
