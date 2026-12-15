// 功能：StringUtils::ToLower(const char*)：以输入 C 字符串构造结果 string，按 strlen 调整长度后用 FUN_0034c914 逐字符转小写。
// 名称：ToLower[abi:cxx11]
// 地址：0x34bcf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::ToLower[abi:cxx11](char const*) */

StringUtils * __thiscall
Aws::Utils::StringUtils::ToLower_abi_cxx11_(StringUtils *this,char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  std::__cxx11::string::string((string *)this);
  sVar1 = strlen(param_1);
  std::__cxx11::string::resize((uint)this);
  uVar2 = std::__cxx11::string::begin();
  FUN_0034c914(param_1,param_1 + sVar1,uVar2);
  return this;
}
