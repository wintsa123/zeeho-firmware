// 功能：通过过程链接表转发对 std::__shared_ptr_access::operator-> 的调用。
// 名称：operator->
// 地址：0x16c070
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
::operator->(__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
             *this)

{
  operator->(this);
  return;
}
