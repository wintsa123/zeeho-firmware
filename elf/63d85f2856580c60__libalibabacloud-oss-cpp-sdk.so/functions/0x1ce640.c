// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>，返回处理结果。
// 名称：FUN_001ce640
// 地址：0x1ce640
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PathArgument ** FUN_001ce640(PathArgument **param_1,PathArgument **param_2,PathArgument **param_3)

{
  PathArgument **ppPVar1;

  ppPVar1 = std::__copy_move<true,true,std::random_access_iterator_tag>::
            __copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>(param_1,param_2,param_3);
  return ppPVar1;
}
