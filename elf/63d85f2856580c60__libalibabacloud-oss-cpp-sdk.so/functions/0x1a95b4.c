// 功能：交换两个值。
// 名称：swap<AlibabaCloud::OSS::SymmetricCipher*>
// 地址：0x1a95b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<AlibabaCloud::OSS::SymmetricCipher*>
   >, std::is_move_constructible<AlibabaCloud::OSS::SymmetricCipher*>,
   std::is_move_assignable<AlibabaCloud::OSS::SymmetricCipher*> >::value, void>::type
   std::swap<AlibabaCloud::OSS::SymmetricCipher*>(AlibabaCloud::OSS::SymmetricCipher*&,
   AlibabaCloud::OSS::SymmetricCipher*&) */

void std::swap<AlibabaCloud::OSS::SymmetricCipher*>
               (SymmetricCipher **param_1,SymmetricCipher **param_2)

{
  type *ptVar1;
  SymmetricCipher *local_c;

  ptVar1 = move<AlibabaCloud::OSS::SymmetricCipher*&>(param_1);
  local_c = *(SymmetricCipher **)ptVar1;
  ptVar1 = move<AlibabaCloud::OSS::SymmetricCipher*&>(param_2);
  *param_1 = *(SymmetricCipher **)ptVar1;
  ptVar1 = move<AlibabaCloud::OSS::SymmetricCipher*&>(&local_c);
  *param_2 = *(SymmetricCipher **)ptVar1;
  return;
}
