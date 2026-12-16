// 功能：通过过程链接表转发对 std::__shared_ptr_access::_M_get 的调用。
// 名称：_M_get
// 地址：0x16aa88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
::_M_get(__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
         *this)

{
  _M_get(this);
  return;
}
