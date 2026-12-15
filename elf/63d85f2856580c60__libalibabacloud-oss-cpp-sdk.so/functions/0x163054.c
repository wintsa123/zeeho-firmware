// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
// 地址：0x163054
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Part * std::__copy_move<false,false,std::random_access_iterator_tag>::
       __copy_m<AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = __copy_m<AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
