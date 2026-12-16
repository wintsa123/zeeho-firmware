// 功能：构造 Initiator 对象。
// 名称：Initiator
// 地址：0x2cf522
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Initiator::Initiator(Aws::S3::Model::Initiator&&) */

Initiator * __thiscall Aws::S3::Model::Initiator::Initiator(Initiator *this,Initiator *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  return this;
}
