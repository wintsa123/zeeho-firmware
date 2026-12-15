// 功能：DefaultRetryStrategy 的 CalculateDelayBeforeNextRetry 实现：根据错误类型、重试次数和退避参数计算下一次重试前延迟毫秒数。
// 名称：CalculateDelayBeforeNextRetry
// 地址：0x37efb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryStrategy::CalculateDelayBeforeNextRetry(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&, long) const */

int __thiscall
Aws::Client::DefaultRetryStrategy::CalculateDelayBeforeNextRetry
          (DefaultRetryStrategy *this,AWSError *param_1,long param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 4) << (param_2 & 0xffU);
  }
  return iVar1;
}
