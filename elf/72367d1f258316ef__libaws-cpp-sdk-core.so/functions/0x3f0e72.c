// 功能：就地重定位 provider 指针元素：从源 move 构造指针到目标并析构源，返回目标地址。
// 名称：__relocate_object_a<aws_credentials_provider*,aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x3f0e72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<aws_credentials_provider*, aws_credentials_provider*,
   Aws::Crt::StlAllocator<aws_credentials_provider*> >(aws_credentials_provider**,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>&) */

void std::
     __relocate_object_a<aws_credentials_provider*,aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
               (aws_credentials_provider **param_1,aws_credentials_provider **param_2,
               StlAllocator *param_3)

{
  type *ptVar1;
  aws_credentials_provider **ppaVar2;

  ptVar1 = move<aws_credentials_provider*&>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  construct<aws_credentials_provider*,aws_credentials_provider*>
            (param_3,param_1,(aws_credentials_provider **)ptVar1);
  ppaVar2 = __addressof<aws_credentials_provider*>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::
  destroy<aws_credentials_provider*>(param_3,ppaVar2);
  return;
}
