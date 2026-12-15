// 功能：实现 wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3…：清理、释放相关资源或注销对象；调用 ShutdownSdkClient、lambda、_lambda、std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>、std::chrono::_V2::steady_clock::now，根据条件…
// 名称：wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::{lambda()#1}>
// 地址：0x2dc892
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* bool std::condition_variable::wait_for<long long, std::ratio<1ll, 1000ll>,
   Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*, long
   long)::{lambda()#1}>(std::unique_lock<std::mutex>&, std::chrono::duration<long long,
   std::ratio<1ll, 1000ll> > const&,
   Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*, long
   long)::{lambda()#1}) */

bool __thiscall
std::condition_variable::
wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_>
          (condition_variable *this,undefined4 param_1,duration *param_2,undefined4 param_4)

{
  bool bVar1;
  type *ptVar2;
  undefined4 local_30;
  duration *local_2c;
  undefined4 local_28;
  condition_variable *local_24;
  chrono acStack_20 [8];
  chrono acStack_18 [8];
  time_point atStack_10 [8];

  local_30 = param_4;
  local_2c = param_2;
  local_28 = param_1;
  local_24 = this;
  chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
            (acStack_20,param_2);
  bVar1 = chrono::operator<(acStack_20,local_2c);
  if (bVar1) {
    chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
              ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_20);
  }
  std::chrono::_V2::steady_clock::now();
  chrono::operator+(acStack_18,atStack_10,acStack_20);
  ptVar2 = move<Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_&>
                     ((_lambda___1_ *)&local_30);
  bVar1 = wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_>
                    (local_24,local_28,acStack_18,*(undefined4 *)ptVar2);
  return bVar1;
}
