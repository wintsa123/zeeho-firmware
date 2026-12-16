// 功能：RetryTokenBucket 的 CUBICSuccess 实现：在无超时/成功请求后按 CUBIC 曲线调整令牌桶速率与窗口。
// 名称：CUBICSuccess
// 地址：0x37ae70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::CUBICSuccess(Aws::Utils::DateTime const&, double) const */

undefined4 Aws::Client::RetryTokenBucket::CUBICSuccess(DateTime *param_1,double param_2)

{
  double dVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_20;

  lVar2 = Utils::DateTime::Millis();
  lVar3 = Utils::DateTime::Millis();
  dVar1 = (double)__aeabi_l2d((int)(lVar2 - lVar3),(int)((ulonglong)(lVar2 - lVar3) >> 0x20));
  dVar1 = pow(dVar1 / 1000.0 - param_2,3.0);
  local_20 = SUB84(dVar1 * 0.4 + *(double *)(param_1 + 0x40),0);
  return local_20;
}
