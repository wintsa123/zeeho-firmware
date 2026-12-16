// 功能：Document::WithInt64(const string&, long long)：键取 c_str 后转调 char* 键的 WithInt64。
// 名称：WithInt64
// 地址：0x34675a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithInt64(std::__cxx11::string const&, long long) */

undefined4 Aws::Utils::Document::WithInt64(string *param_1,longlong param_2)

{
  undefined4 uVar1;

  std::__cxx11::string::c_str();
  uVar1 = WithInt64((char *)param_1,param_2);
  return uVar1;
}
