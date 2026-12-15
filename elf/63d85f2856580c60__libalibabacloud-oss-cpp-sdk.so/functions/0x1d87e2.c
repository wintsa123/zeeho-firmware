// 功能：实现 waitForRetry：执行同步、等待或加解锁操作；调用 AlibabaCloud::OSS::HttpClient::waitForRetry、unique_lock、std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>、FUN_001d883c，根据条件分支处理，返回处理结果。
// 名称：waitForRetry
// 地址：0x1d87e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::waitForRetry(long) */

void __thiscall AlibabaCloud::OSS::HttpClient::waitForRetry(HttpClient *this,long param_1)

{
  HttpClient *pHVar1;
  long local_28;
  HttpClient *local_24;
  unique_lock<std::mutex> auStack_20 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_18 [12];

  if (param_1 != 0) {
    local_28 = param_1;
    local_24 = this;
    std::unique_lock<std::mutex>::unique_lock(auStack_20,(mutex *)(this + 8));
    pHVar1 = local_24 + 0x20;
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
              (adStack_18,&local_28);
    FUN_001d883c(pHVar1,auStack_20,adStack_18,local_24);
    std::unique_lock<std::mutex>::~unique_lock(auStack_20);
  }
  return;
}
