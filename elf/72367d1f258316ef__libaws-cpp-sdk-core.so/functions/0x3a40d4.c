// 功能：取当前 UTC 时间并与凭据过期时间比较，过期时间不晚于当前时间时返回真。
// 名称：IsExpired
// 地址：0x3a40d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::IsExpired() const */

undefined4 __thiscall Aws::Auth::AWSCredentials::IsExpired(AWSCredentials *this)

{
  undefined4 uVar1;
  DateTime aDStack_20 [20];

  Utils::DateTime::Now(aDStack_20);
  uVar1 = Utils::DateTime::operator<=((DateTime *)(this + 0x48),aDStack_20);
  return uVar1;
}
