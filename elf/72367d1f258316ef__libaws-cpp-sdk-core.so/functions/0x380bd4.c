// 功能：DefaultRetryQuotaContainer 的 ReleaseRetryQuota 实现：按错误类型计算应归还的重试配额并在写锁内加回容器。（参数：int）
// 名称：ReleaseRetryQuota
// 地址：0x380bd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::ReleaseRetryQuota(int) */

void __thiscall
Aws::Client::DefaultRetryQuotaContainer::ReleaseRetryQuota
          (DefaultRetryQuotaContainer *this,int param_1)

{
  int *piVar1;
  WriterLockGuard aWStack_10 [4];
  int local_c;

  Utils::Threading::WriterLockGuard::WriterLockGuard(aWStack_10,(ReaderWriterLock *)(this + 8));
  local_c = param_1 + *(int *)(this + 0xd0);
  piVar1 = std::min<int>(&local_c,(int *)&DAT_0058785c);
  *(int *)(this + 0xd0) = *piVar1;
  Utils::Threading::WriterLockGuard::~WriterLockGuard(aWStack_10);
  return;
}
