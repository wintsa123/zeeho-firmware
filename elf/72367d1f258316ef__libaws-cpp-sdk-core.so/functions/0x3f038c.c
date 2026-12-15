// 功能：allocator_traits<StlAllocator<provider*>>::destroy：对单个 provider 指针元素调用 destroy（指针析构为空操作）。
// 名称：_S_destroy<Aws::Crt::StlAllocator<aws_credentials_provider*>,aws_credentials_provider*>
// 地址：0x3f038c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_S_destroy<Aws::Crt::StlAllocator<aws_credentials_provider*>,
   aws_credentials_provider*>(Aws::Crt::StlAllocator<aws_credentials_provider*>&,
   aws_credentials_provider**, int) */

void std::allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
     _S_destroy<Aws::Crt::StlAllocator<aws_credentials_provider*>,aws_credentials_provider*>
               (StlAllocator *param_1,aws_credentials_provider **param_2,int param_3)

{
  __gnu_cxx::new_allocator<aws_credentials_provider*>::destroy<aws_credentials_provider*>
            ((aws_credentials_provider **)param_1);
  return;
}
