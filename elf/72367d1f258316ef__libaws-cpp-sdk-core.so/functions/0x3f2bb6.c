// 功能：取 unique_ptr<aws_signable, std::function<void(aws_signable*)>> 的删除器：_M_deleter 返回 tuple 中 std::function 子对象引用。
// 名称：_M_deleter
// 地址：0x3f2bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<aws_signable, std::function<void (aws_signable*)> >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::_M_deleter
          (__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,aws_signable*,std::function<void(aws_signable*)>>((tuple *)this);
  return ptVar1;
}
