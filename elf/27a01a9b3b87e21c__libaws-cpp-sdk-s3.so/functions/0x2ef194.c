// 功能：构造 DeletedObject 对象。
// 名称：DeletedObject
// 地址：0x2ef194
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletedObject::DeletedObject(Aws::S3::Model::DeletedObject&&) */

DeletedObject * __thiscall
Aws::S3::Model::DeletedObject::DeletedObject(DeletedObject *this,DeletedObject *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  this[0x35] = param_1[0x35];
  this[0x36] = param_1[0x36];
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  this[0x50] = param_1[0x50];
  return this;
}
