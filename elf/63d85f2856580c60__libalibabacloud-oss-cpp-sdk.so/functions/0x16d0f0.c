// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x16d0f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ObjectIdentifier *
std::__copy_move<false,false,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __copy_m<AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
