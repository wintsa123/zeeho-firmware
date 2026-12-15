// 功能：构造 pair 对象。
// 名称：pair<int,Aws::Monitoring::HttpClientMetricsType,true>
// 地址：0x338834
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, Aws::Monitoring::HttpClientMetricsType>::pair<int,
   Aws::Monitoring::HttpClientMetricsType, true>(std::pair<int,
   Aws::Monitoring::HttpClientMetricsType>&&) */

pair<int_const,Aws::Monitoring::HttpClientMetricsType> * __thiscall
std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
pair<int,Aws::Monitoring::HttpClientMetricsType,true>
          (pair<int_const,Aws::Monitoring::HttpClientMetricsType> *this,pair *param_1)

{
  int *piVar1;
  undefined4 *puVar2;

  piVar1 = forward<int>((type *)param_1);
  *(int *)this = *piVar1;
  puVar2 = (undefined4 *)forward<Aws::Monitoring::HttpClientMetricsType>((type *)(param_1 + 4));
  *(undefined4 *)(this + 4) = *puVar2;
  return this;
}
