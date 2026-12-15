// 功能：构造 DeleteMarkerEntry 对象。
// 名称：DeleteMarkerEntry
// 地址：0x2f2a88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerEntry::DeleteMarkerEntry(Aws::S3::Model::DeleteMarkerEntry&&) */

DeleteMarkerEntry * __thiscall
Aws::S3::Model::DeleteMarkerEntry::DeleteMarkerEntry
          (DeleteMarkerEntry *this,DeleteMarkerEntry *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  Owner::Owner((Owner *)this,(Owner *)param_1);
  this[0x38] = param_1[0x38];
  std::__cxx11::string::string((string *)(this + 0x3c),(string *)(param_1 + 0x3c));
  this[0x54] = param_1[0x54];
  std::__cxx11::string::string((string *)(this + 0x58),(string *)(param_1 + 0x58));
  this[0x70] = param_1[0x70];
  this[0x71] = param_1[0x71];
  this[0x72] = param_1[0x72];
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x80) = uVar2;
  *(undefined4 *)(this + 0x84) = uVar3;
  this[0x88] = param_1[0x88];
  return this;
}
