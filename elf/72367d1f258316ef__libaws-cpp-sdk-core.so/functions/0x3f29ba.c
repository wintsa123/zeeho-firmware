// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<std::function<void(aws_signable*)>>
// 地址：0x3f29ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<aws_signable, std::function<void (aws_signable*)>
   >::__uniq_ptr_impl<std::function<void (aws_signable*)> >(aws_signable*, std::function<void
   (aws_signable*)>&&) */

__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::
__uniq_ptr_impl<std::function<void(aws_signable*)>>
          (__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *this,
          aws_signable *param_1,function *param_2)

{
  function *pfVar1;
  aws_signable *local_18;
  __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *local_14;

  local_18 = param_1;
  local_14 = this;
  pfVar1 = forward<std::function<void(aws_signable*)>>((type *)param_2);
  tuple<aws_signable*,std::function<void(aws_signable*)>>::
  tuple<aws_signable*&,std::function<void(aws_signable*)>,true>
            ((tuple<aws_signable*,std::function<void(aws_signable*)>> *)this,&local_18,pfVar1);
  return local_14;
}
