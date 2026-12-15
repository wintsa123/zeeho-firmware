// 功能：构造 DeletedObject 对象。
// 名称：DeletedObject
// 地址：0x1e41b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject::DeletedObject(AlibabaCloud::OSS::DeletedObject const&) */

DeletedObject * __thiscall
AlibabaCloud::OSS::DeletedObject::DeletedObject(DeletedObject *this,DeletedObject *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  this[0x48] = param_1[0x48];
  return this;
}
