// 功能：构造 HeadObjectResult 对象。
// 名称：HeadObjectResult
// 地址：0x2cc6f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectResult::HeadObjectResult(Aws::S3::Model::HeadObjectResult&&) */

HeadObjectResult * __thiscall
Aws::S3::Model::HeadObjectResult::HeadObjectResult(HeadObjectResult *this,HeadObjectResult *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *this = *param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x54) = uVar1;
  *(undefined4 *)(this + 0x58) = uVar2;
  *(undefined4 *)(this + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  std::__cxx11::string::string((string *)(this + 0xb0),(string *)(param_1 + 0xb0));
  std::__cxx11::string::string((string *)(this + 200),(string *)(param_1 + 200));
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  std::__cxx11::string::string((string *)(this + 0xe4),(string *)(param_1 + 0xe4));
  std::__cxx11::string::string((string *)(this + 0xfc),(string *)(param_1 + 0xfc));
  std::__cxx11::string::string((string *)(this + 0x114),(string *)(param_1 + 0x114));
  std::__cxx11::string::string((string *)(this + 300),(string *)(param_1 + 300));
  std::__cxx11::string::string((string *)(this + 0x144),(string *)(param_1 + 0x144));
  std::__cxx11::string::string((string *)(this + 0x15c),(string *)(param_1 + 0x15c));
  uVar1 = *(undefined4 *)(param_1 + 0x17c);
  uVar2 = *(undefined4 *)(param_1 + 0x180);
  uVar3 = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(this + 0x178) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(this + 0x17c) = uVar1;
  *(undefined4 *)(this + 0x180) = uVar2;
  *(undefined4 *)(this + 0x184) = uVar3;
  std::__cxx11::string::string((string *)(this + 0x188),(string *)(param_1 + 0x188));
  *(undefined4 *)(this + 0x1a0) = *(undefined4 *)(param_1 + 0x1a0);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1a4),(map *)(param_1 + 0x1a4));
  std::__cxx11::string::string((string *)(this + 0x1bc),(string *)(param_1 + 0x1bc));
  std::__cxx11::string::string((string *)(this + 0x1d4),(string *)(param_1 + 0x1d4));
  std::__cxx11::string::string((string *)(this + 0x1ec),(string *)(param_1 + 0x1ec));
  this[0x204] = param_1[0x204];
  *(undefined4 *)(this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)(this + 0x20c) = *(undefined4 *)(param_1 + 0x20c);
  *(undefined4 *)(this + 0x210) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(this + 0x214) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)(this + 0x218) = *(undefined4 *)(param_1 + 0x218);
  uVar1 = *(undefined4 *)(param_1 + 0x224);
  uVar2 = *(undefined4 *)(param_1 + 0x228);
  uVar3 = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)(this + 0x220) = *(undefined4 *)(param_1 + 0x220);
  *(undefined4 *)(this + 0x224) = uVar1;
  *(undefined4 *)(this + 0x228) = uVar2;
  *(undefined4 *)(this + 0x22c) = uVar3;
  *(undefined4 *)(this + 0x230) = *(undefined4 *)(param_1 + 0x230);
  std::__cxx11::string::string((string *)(this + 0x234),(string *)(param_1 + 0x234));
  return this;
}
