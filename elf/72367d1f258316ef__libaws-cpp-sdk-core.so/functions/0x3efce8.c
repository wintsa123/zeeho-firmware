// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<aws_credentials_provider*,aws_credentials_provider*>
// 地址：0x3efce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<aws_credentials_provider*>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::construct<aws_credentials_provider*,
   aws_credentials_provider*>(Aws::Crt::StlAllocator<aws_credentials_provider*>&,
   aws_credentials_provider**, aws_credentials_provider*&&) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     construct<aws_credentials_provider*,aws_credentials_provider*>
               (StlAllocator *param_1,aws_credentials_provider **param_2,
               aws_credentials_provider **param_3)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = forward<aws_credentials_provider*>((type *)param_3);
  _S_construct<aws_credentials_provider*,aws_credentials_provider*>(param_1,param_2,ppaVar1);
  return;
}
