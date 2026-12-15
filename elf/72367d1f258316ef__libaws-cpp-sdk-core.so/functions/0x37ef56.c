// 功能：Aws::Client::operator<<：把 CoreErrors 枚举整数值通过 StringUtils::to_string 转为十进制文本并写入 ostream，返回原流以便链式输出。
// 名称：operator<<
// 地址：0x37ef56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Aws::Client::CoreErrors) */

ostream * Aws::Client::operator<<(ostream *param_1,int param_2)

{
  StringUtils aSStack_20 [24];

  Utils::StringUtils::to_string<int>(aSStack_20,param_2);
  std::operator<<(param_1,(string *)aSStack_20);
  std::__cxx11::string::~string((string *)aSStack_20);
  return param_1;
}
