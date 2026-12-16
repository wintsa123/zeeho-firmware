// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3e1dca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >::construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::
construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
          (new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *this,
          shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *this_00;

  psVar1 = std::forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>((type *)param_2);
  this_00 = operator_new(8,param_1);
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr(this_00,psVar1);
  return;
}
