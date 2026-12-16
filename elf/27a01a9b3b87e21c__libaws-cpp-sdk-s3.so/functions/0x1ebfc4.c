// 功能：构造 GetObjectResult 对象。
// 名称：GetObjectResult
// 地址：0x1ebfc4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectResult::GetObjectResult(Aws::S3::Model::GetObjectResult&&) */

GetObjectResult * __thiscall
Aws::S3::Model::GetObjectResult::GetObjectResult(GetObjectResult *this,GetObjectResult *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;
  type *ptVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)param_1);
  Aws::Utils::Stream::ResponseStream::ResponseStream
            ((ResponseStream *)this,(ResponseStream *)ptVar1);
  this[4] = param_1[4];
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 8));
  std::__cxx11::string::string((string *)(this + 8),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x20),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)ptVar2);
  ptVar3 = std::move<Aws::Utils::DateTime&>((DateTime *)(param_1 + 0x50));
  uVar5 = *(undefined4 *)(ptVar3 + 4);
  uVar6 = *(undefined4 *)(ptVar3 + 8);
  uVar7 = *(undefined4 *)(ptVar3 + 0xc);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)ptVar3;
  *(undefined4 *)(this + 0x54) = uVar5;
  *(undefined4 *)(this + 0x58) = uVar6;
  *(undefined4 *)(this + 0x5c) = uVar7;
  uVar5 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = uVar5;
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x98));
  std::__cxx11::string::string((string *)(this + 0x98),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0xb0));
  std::__cxx11::string::string((string *)(this + 0xb0),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 200));
  std::__cxx11::string::string((string *)(this + 200),(string *)ptVar2);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0xe4));
  std::__cxx11::string::string((string *)(this + 0xe4),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0xfc));
  std::__cxx11::string::string((string *)(this + 0xfc),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x114));
  std::__cxx11::string::string((string *)(this + 0x114),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 300));
  std::__cxx11::string::string((string *)(this + 300),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x144));
  std::__cxx11::string::string((string *)(this + 0x144),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x15c));
  std::__cxx11::string::string((string *)(this + 0x15c),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x174));
  std::__cxx11::string::string((string *)(this + 0x174),(string *)ptVar2);
  ptVar3 = std::move<Aws::Utils::DateTime&>((DateTime *)(param_1 + 400));
  uVar5 = *(undefined4 *)(ptVar3 + 4);
  uVar6 = *(undefined4 *)(ptVar3 + 8);
  uVar7 = *(undefined4 *)(ptVar3 + 0xc);
  *(undefined4 *)(this + 400) = *(undefined4 *)ptVar3;
  *(undefined4 *)(this + 0x194) = uVar5;
  *(undefined4 *)(this + 0x198) = uVar6;
  *(undefined4 *)(this + 0x19c) = uVar7;
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x1a0));
  std::__cxx11::string::string((string *)(this + 0x1a0),(string *)ptVar2);
  *(undefined4 *)(this + 0x1b8) = *(undefined4 *)(param_1 + 0x1b8);
  ptVar4 = std::
           move<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     ((map *)(param_1 + 0x1bc));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1bc),(map *)ptVar4);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x1d4));
  std::__cxx11::string::string((string *)(this + 0x1d4),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x1ec));
  std::__cxx11::string::string((string *)(this + 0x1ec),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x204));
  std::__cxx11::string::string((string *)(this + 0x204),(string *)ptVar2);
  this[0x21c] = param_1[0x21c];
  *(undefined4 *)(this + 0x220) = *(undefined4 *)(param_1 + 0x220);
  *(undefined4 *)(this + 0x224) = *(undefined4 *)(param_1 + 0x224);
  *(undefined4 *)(this + 0x228) = *(undefined4 *)(param_1 + 0x228);
  *(undefined4 *)(this + 0x22c) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)(this + 0x230) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  ptVar3 = std::move<Aws::Utils::DateTime&>((DateTime *)(param_1 + 0x238));
  uVar5 = *(undefined4 *)(ptVar3 + 4);
  uVar6 = *(undefined4 *)(ptVar3 + 8);
  uVar7 = *(undefined4 *)(ptVar3 + 0xc);
  *(undefined4 *)(this + 0x238) = *(undefined4 *)ptVar3;
  *(undefined4 *)(this + 0x23c) = uVar5;
  *(undefined4 *)(this + 0x240) = uVar6;
  *(undefined4 *)(this + 0x244) = uVar7;
  *(undefined4 *)(this + 0x248) = *(undefined4 *)(param_1 + 0x248);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x24c));
  std::__cxx11::string::string((string *)(this + 0x24c),(string *)ptVar2);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x264));
  std::__cxx11::string::string((string *)(this + 0x264),(string *)ptVar2);
  return this;
}
