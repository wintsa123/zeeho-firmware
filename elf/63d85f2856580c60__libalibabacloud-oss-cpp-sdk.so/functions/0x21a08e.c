// 功能：交换两个值。
// 名称：swap<AlibabaCloud::OSS::Part>
// 地址：0x21a08e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<AlibabaCloud::OSS::Part> >,
   std::is_move_constructible<AlibabaCloud::OSS::Part>,
   std::is_move_assignable<AlibabaCloud::OSS::Part> >::value, void>::type
   std::swap<AlibabaCloud::OSS::Part>(AlibabaCloud::OSS::Part&, AlibabaCloud::OSS::Part&) */

void std::swap<AlibabaCloud::OSS::Part>(Part *param_1,Part *param_2)

{
  type *ptVar1;
  Part aPStack_50 [72];

  ptVar1 = move<AlibabaCloud::OSS::Part&>(param_1);
  AlibabaCloud::OSS::Part::Part(aPStack_50,(Part *)ptVar1);
  ptVar1 = move<AlibabaCloud::OSS::Part&>(param_2);
  AlibabaCloud::OSS::Part::operator=(param_1,(Part *)ptVar1);
  ptVar1 = move<AlibabaCloud::OSS::Part&>(aPStack_50);
  AlibabaCloud::OSS::Part::operator=(param_2,(Part *)ptVar1);
  AlibabaCloud::OSS::Part::~Part(aPStack_50);
  return;
}
