// 功能：构造 ObjectPart 对象。
// 名称：ObjectPart
// 地址：0x2f1a44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectPart::ObjectPart(Aws::S3::Model::ObjectPart&&) */

ObjectPart * __thiscall Aws::S3::Model::ObjectPart::ObjectPart(ObjectPart *this,ObjectPart *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  this[0x10] = param_1[0x10];
  std::__cxx11::string::string((string *)(this + 0x14),(string *)(param_1 + 0x14));
  this[0x2c] = param_1[0x2c];
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  this[0x48] = param_1[0x48];
  std::__cxx11::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  this[100] = param_1[100];
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  this[0x80] = param_1[0x80];
  return this;
}
