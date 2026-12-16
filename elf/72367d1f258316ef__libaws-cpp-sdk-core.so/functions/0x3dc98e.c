// 功能：把单个 std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> 从源对象迁移到目标地址：在目标位置 move 构造（allocator_traits::construct 配合 std::move），随后销毁源对象。
// 名称：__relocate_object_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
// 地址：0x3dc98e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&) */

void std::
     __relocate_object_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  type *ptVar1;
  shared_ptr *psVar2;

  ptVar1 = move<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>&>(param_2);
  allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
  construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
            (param_3,param_1,(shared_ptr *)ptVar1);
  psVar2 = __addressof<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(param_2);
  allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
  destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(param_3,psVar2);
  return;
}
