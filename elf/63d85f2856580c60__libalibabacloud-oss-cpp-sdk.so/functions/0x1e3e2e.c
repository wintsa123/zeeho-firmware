// 功能：DeletedObject：设置 VersionId。
// 名称：setVersionId
// 地址：0x1e3e2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject::setVersionId(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::DeletedObject::setVersionId(DeletedObject *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
