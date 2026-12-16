// 功能：通过过程链接表转发对 std::__shared_ptr::~__shared_ptr 的调用。
// 名称：~__shared_ptr
// 地址：0x16d2c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2>
::~__shared_ptr(__shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2>
                *this)

{
  ~__shared_ptr(this);
  return;
}
