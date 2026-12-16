// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::__future_base::_Result_base::_Deleter,void>
// 地址：0x15cad8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>,std::__future_base::_Result_base::_Deleter>
::unique_ptr<std::__future_base::_Result_base::_Deleter,void>
          (unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>,std::__future_base::_Result_base::_Deleter>
           *this,_Result *param_1)

{
  unique_ptr<std::__future_base::_Result_base::_Deleter,void>(this,param_1);
  return;
}
