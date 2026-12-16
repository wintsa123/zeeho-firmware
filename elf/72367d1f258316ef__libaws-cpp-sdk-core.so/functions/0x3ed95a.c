// 功能：Delegate 请求回调销毁：把对象首字段当作 allocator，调用 Delete<DelegateCredentialsProviderCallbackArgs> 释放回调参数。
// 名称：FUN_003ed95a
// 地址：0x3ed95a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003ed95a(DelegateCredentialsProviderCallbackArgs *param_1)

{
  Aws::Crt::Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
            (param_1,*(aws_allocator **)param_1);
  return;
}
