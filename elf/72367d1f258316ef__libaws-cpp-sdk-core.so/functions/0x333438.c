// 功能：交换两个值。
// 名称：swap<Aws::Client::AWSErrorMarshaller*>
// 地址：0x333438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Client::AWSErrorMarshaller*> >,
   std::is_move_constructible<Aws::Client::AWSErrorMarshaller*>,
   std::is_move_assignable<Aws::Client::AWSErrorMarshaller*> >::value, void>::type
   std::swap<Aws::Client::AWSErrorMarshaller*>(Aws::Client::AWSErrorMarshaller*&,
   Aws::Client::AWSErrorMarshaller*&) */

void std::swap<Aws::Client::AWSErrorMarshaller*>
               (AWSErrorMarshaller **param_1,AWSErrorMarshaller **param_2)

{
  type *ptVar1;
  AWSErrorMarshaller *local_c;

  ptVar1 = move<Aws::Client::AWSErrorMarshaller*&>(param_1);
  local_c = *(AWSErrorMarshaller **)ptVar1;
  ptVar1 = move<Aws::Client::AWSErrorMarshaller*&>(param_2);
  *param_1 = *(AWSErrorMarshaller **)ptVar1;
  ptVar1 = move<Aws::Client::AWSErrorMarshaller*&>(&local_c);
  *param_2 = *(AWSErrorMarshaller **)ptVar1;
  return;
}
