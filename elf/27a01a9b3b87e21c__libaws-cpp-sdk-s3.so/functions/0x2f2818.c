// 功能：构造 ObjectVersion 对象。
// 名称：ObjectVersion
// 地址：0x2f2818
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectVersion::ObjectVersion(Aws::S3::Model::ObjectVersion&&) */

ObjectVersion * __thiscall
Aws::S3::Model::ObjectVersion::ObjectVersion(ObjectVersion *this,ObjectVersion *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
  vector((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
          *)(this + 0x1c),(vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = uVar2;
  this[0x38] = param_1[0x38];
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  this[0x40] = param_1[0x40];
  std::__cxx11::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  this[0x5c] = param_1[0x5c];
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  this[0x78] = param_1[0x78];
  this[0x79] = param_1[0x79];
  this[0x7a] = param_1[0x7a];
  uVar2 = *(undefined4 *)(param_1 + 0x84);
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x84) = uVar2;
  *(undefined4 *)(this + 0x88) = uVar1;
  *(undefined4 *)(this + 0x8c) = uVar3;
  this[0x90] = param_1[0x90];
  Owner::Owner((Owner *)(this + 0x94),(Owner *)(param_1 + 0x94));
  this[0xcc] = param_1[0xcc];
  uVar2 = *(undefined4 *)(param_1 + 0xd4);
  uVar1 = *(undefined4 *)(param_1 + 0xd8);
  uVar3 = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(this + 0xd4) = uVar2;
  *(undefined4 *)(this + 0xd8) = uVar1;
  *(undefined4 *)(this + 0xdc) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0xe4);
  uVar1 = *(undefined4 *)(param_1 + 0xe8);
  uVar3 = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xe4) = uVar2;
  *(undefined4 *)(this + 0xe8) = uVar1;
  *(undefined4 *)(this + 0xec) = uVar3;
  this[0xf0] = param_1[0xf0];
  return this;
}
