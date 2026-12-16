// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3cb19e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >::destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::
destroy<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
          (new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *this,
          shared_ptr *param_1)

{
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *)param_1);
  return;
}
