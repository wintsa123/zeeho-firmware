// 功能：DeletedObject：设置 DeleteMarkerVersionId。
// 名称：setDeleteMarkerVersionId
// 地址：0x1e3e4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject::setDeleteMarkerVersionId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::DeletedObject::setDeleteMarkerVersionId(DeletedObject *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
