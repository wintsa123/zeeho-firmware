// 功能：构造 Object 对象。
// 名称：Object
// 地址：0x20413e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Object::Object(Aws::Utils::Xml::XmlNode const&) */

Object * __thiscall Aws::S3::Model::Object::Object(Object *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Object)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x20));
  this[0x30] = (Object)0x0;
  std::__cxx11::string::string((string *)(this + 0x34));
  this[0x4c] = (Object)0x0;
  std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
  vector((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
          *)(this + 0x50));
  this[0x5c] = (Object)0x0;
  *(undefined8 *)(this + 0x60) = 0;
  this[0x68] = (Object)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  this[0x70] = (Object)0x0;
  Owner::Owner((Owner *)(this + 0x74));
  this[0xac] = (Object)0x0;
  RestoreStatus::RestoreStatus((RestoreStatus *)(this + 0xb0));
  this[0xd0] = (Object)0x0;
  operator=(this,param_1);
  return this;
}
