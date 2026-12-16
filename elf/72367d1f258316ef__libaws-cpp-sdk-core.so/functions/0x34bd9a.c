// 功能：StringUtils::CaselessCompare(const char*, const char*)：把两侧字符串都转小写后比较，返回大小写不敏感的比较结果。
// 名称：CaselessCompare
// 地址：0x34bd9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::CaselessCompare(char const*, char const*) */

undefined4 Aws::Utils::StringUtils::CaselessCompare(char *param_1,char *param_2)

{
  undefined4 uVar1;
  StringUtils aSStack_40 [24];
  StringUtils aSStack_28 [28];

  ToLower_abi_cxx11_(aSStack_28,param_1);
  ToLower_abi_cxx11_(aSStack_40,param_2);
  uVar1 = std::operator==((string *)aSStack_28,(string *)aSStack_40);
  std::__cxx11::string::~string((string *)aSStack_40);
  std::__cxx11::string::~string((string *)aSStack_28);
  return uVar1;
}
