// 功能：构造 ListPartsResult 对象。
// 名称：ListPartsResult
// 地址：0x2cf568
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsResult::ListPartsResult(Aws::S3::Model::ListPartsResult&&) */

ListPartsResult * __thiscall
Aws::S3::Model::ListPartsResult::ListPartsResult(ListPartsResult *this,ListPartsResult *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  std::__cxx11::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58),(string *)(param_1 + 0x58));
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  this[0x7c] = param_1[0x7c];
  std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::vector
            ((vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)(this + 0x80),
             (vector *)(param_1 + 0x80));
  Initiator::Initiator((Initiator *)(this + 0x8c),(Initiator *)(param_1 + 0x8c));
  Owner::Owner((Owner *)(this + 0xc4),(Owner *)(param_1 + 0xc4));
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(this + 0x104) = *(undefined4 *)(param_1 + 0x104);
  std::__cxx11::string::string((string *)(this + 0x108),(string *)(param_1 + 0x108));
  return this;
}
