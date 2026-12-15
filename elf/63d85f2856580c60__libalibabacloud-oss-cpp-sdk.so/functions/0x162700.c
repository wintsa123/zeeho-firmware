// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::Json::Value**>
// 地址：0x162700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Value *** std::__copy_move<false,true,std::random_access_iterator_tag>::
          __copy_m<AlibabaCloud::OSS::Json::Value**>
                    (Value ***param_1,Value ***param_2,Value ***param_3)

{
  Value ***pppVVar1;

  pppVVar1 = __copy_m<AlibabaCloud::OSS::Json::Value**>(param_1,param_2,param_3);
  return pppVVar1;
}
