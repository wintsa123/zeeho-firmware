// 功能：析构 __uniq_ptr_impl 对象。
// 名称：~__uniq_ptr_impl
// 地址：0x3f2414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<aws_signable, std::function<void (aws_signable*)> >::~__uniq_ptr_impl() */

__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::~__uniq_ptr_impl
          (__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *this)

{
  tuple<aws_signable*,std::function<void(aws_signable*)>>::~tuple
            ((tuple<aws_signable*,std::function<void(aws_signable*)>> *)this);
  return this;
}
