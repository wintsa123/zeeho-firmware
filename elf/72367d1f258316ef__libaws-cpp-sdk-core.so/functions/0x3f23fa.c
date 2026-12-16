// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3f23fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<aws_signable, std::function<void (aws_signable*)> >::__uniq_ptr_impl() */

__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::__uniq_ptr_impl
          (__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *this)

{
  tuple<aws_signable*,std::function<void(aws_signable*)>>::
  tuple<aws_signable*,std::function<void(aws_signable*)>,true>
            ((tuple<aws_signable*,std::function<void(aws_signable*)>> *)this);
  return this;
}
