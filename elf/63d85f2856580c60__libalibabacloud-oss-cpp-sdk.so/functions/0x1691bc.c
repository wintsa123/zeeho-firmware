// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>
// 地址：0x1691bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ErrorInfo **
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>
          (ErrorInfo **param_1,ErrorInfo **param_2,ErrorInfo **param_3)

{
  ErrorInfo **ppEVar1;

  ppEVar1 = __copy_move_b<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>(param_1,param_2,param_3);
  return ppEVar1;
}
