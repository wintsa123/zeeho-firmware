// 功能：构造 SimpleRSAEncryptionMaterials 对象。
// 名称：SimpleRSAEncryptionMaterials
// 地址：0x1ab15a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::SimpleRSAEncryptionMaterials(std::__cxx11::string
   const&, std::__cxx11::string const&) */

SimpleRSAEncryptionMaterials * __thiscall
AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::SimpleRSAEncryptionMaterials
          (SimpleRSAEncryptionMaterials *this,string *param_1,string *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_10 = 0;
  uStack_c = uStack_1c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)&local_20);
  SimpleRSAEncryptionMaterials(this,param_1,param_2,(map *)&local_20);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)&local_20);
  return this;
}
