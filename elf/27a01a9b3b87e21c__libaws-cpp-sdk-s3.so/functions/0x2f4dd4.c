// 功能：构造 Rule 对象。
// 名称：Rule
// 地址：0x2f4dd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Rule::Rule(Aws::S3::Model::Rule&&) */

Rule * __thiscall Aws::S3::Model::Rule::Rule(Rule *this,Rule *param_1)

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
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar3;
  this[0x20] = param_1[0x20];
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  this[0x3c] = param_1[0x3c];
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  this[0x58] = param_1[0x58];
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  this[0x60] = param_1[0x60];
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = uVar1;
  *(undefined4 *)(this + 0x70) = uVar2;
  *(undefined4 *)(this + 0x74) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x80) = uVar2;
  *(undefined4 *)(this + 0x84) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(this + 0x8c) = uVar1;
  this[0x90] = param_1[0x90];
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x98) = uVar1;
  *(undefined4 *)(this + 0x9c) = uVar2;
  *(undefined4 *)(this + 0xa0) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(this + 0xa8) = uVar1;
  this[0xac] = param_1[0xac];
  uVar1 = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = *(undefined4 *)(param_1 + 0xb8);
  uVar3 = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(this + 0xb4) = uVar1;
  *(undefined4 *)(this + 0xb8) = uVar2;
  *(undefined4 *)(this + 0xbc) = uVar3;
  this[0xc0] = param_1[0xc0];
  uVar1 = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(this + 200) = uVar1;
  this[0xcc] = param_1[0xcc];
  return this;
}
