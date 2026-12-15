// 功能：交换两个值。
// 名称：swap<Aws::Http::HttpResponse*>
// 地址：0x3d536e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Http::HttpResponse*> >,
   std::is_move_constructible<Aws::Http::HttpResponse*>,
   std::is_move_assignable<Aws::Http::HttpResponse*> >::value, void>::type
   std::swap<Aws::Http::HttpResponse*>(Aws::Http::HttpResponse*&, Aws::Http::HttpResponse*&) */

void std::swap<Aws::Http::HttpResponse*>(HttpResponse **param_1,HttpResponse **param_2)

{
  type *ptVar1;
  HttpResponse *local_c;

  ptVar1 = move<Aws::Http::HttpResponse*&>(param_1);
  local_c = *(HttpResponse **)ptVar1;
  ptVar1 = move<Aws::Http::HttpResponse*&>(param_2);
  *param_1 = *(HttpResponse **)ptVar1;
  ptVar1 = move<Aws::Http::HttpResponse*&>(&local_c);
  *param_2 = *(HttpResponse **)ptVar1;
  return;
}
