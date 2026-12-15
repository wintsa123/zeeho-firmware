// 功能：调用 StringUtils::to_string<int> 把整数格式化为字符串后写入 ostream
// 名称：operator<<
// 地址：0x322e50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Aws::Http::HttpResponseCode) */

ostream * Aws::Http::operator<<(ostream *param_1,int param_2)

{
  StringUtils aSStack_20 [24];

  Utils::StringUtils::to_string<int>(aSStack_20,param_2);
  std::operator<<(param_1,(string *)aSStack_20);
  std::__cxx11::string::~string((string *)aSStack_20);
  return param_1;
}
