// 功能：交换两个值。
// 名称：swap<Aws::Http::HttpClientFactory*>
// 地址：0x31fbfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Http::HttpClientFactory*> >,
   std::is_move_constructible<Aws::Http::HttpClientFactory*>,
   std::is_move_assignable<Aws::Http::HttpClientFactory*> >::value, void>::type
   std::swap<Aws::Http::HttpClientFactory*>(Aws::Http::HttpClientFactory*&,
   Aws::Http::HttpClientFactory*&) */

void std::swap<Aws::Http::HttpClientFactory*>
               (HttpClientFactory **param_1,HttpClientFactory **param_2)

{
  type *ptVar1;
  HttpClientFactory *local_c;

  ptVar1 = move<Aws::Http::HttpClientFactory*&>(param_1);
  local_c = *(HttpClientFactory **)ptVar1;
  ptVar1 = move<Aws::Http::HttpClientFactory*&>(param_2);
  *param_1 = *(HttpClientFactory **)ptVar1;
  ptVar1 = move<Aws::Http::HttpClientFactory*&>(&local_c);
  *param_2 = *(HttpClientFactory **)ptVar1;
  return;
}
