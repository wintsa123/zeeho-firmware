// 功能：Document::AsString(const string&)：释放旧根节点，用 cJSON_CreateString 以参数字符串创建 JSON 字符串并接管为新根，返回 this。
// 名称：AsString
// 地址：0x3465c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsString(std::__cxx11::string const&) */

string * Aws::Utils::Document::AsString(string *param_1)

{
  undefined4 uVar1;

  Destroy((Document *)param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = cJSON_AS4CPP_CreateString(uVar1);
  *(undefined4 *)param_1 = uVar1;
  return param_1;
}
