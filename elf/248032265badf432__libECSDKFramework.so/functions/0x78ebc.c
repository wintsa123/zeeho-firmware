// 功能：把 double 格式化为 JSON 数字文本，统一小数点，定点模式裁去尾零，既无小数点也无指数标记时追加 .0。
// 名称：valueToString[abi:cxx11]
// 地址：0x78ebc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

// 以 std::string 表达返回区构造、短字符串搬移和异常析构。
std::string Json::valueToString_abi_cxx11_(double value, uint precision, int type)
{
  if (isnan(value)) return "null";
  if (isinf(value)) return value < 0 ? "-1e+9999" : "1e+9999";
  std::string out(36, '\0');
  for (;;) {
    uint size = snprintf(out.data(), out.size(), type ? "%.*f" : "%.*g", precision, value);
    if (size < out.size()) {
      out.resize(size);
      break;
    }
    out.resize(size + 1);
  }
  for (char &ch : out)
    if (ch == ',') ch = '.';
  if (type == 1) {
    while (!out.empty() && out.back() == '0') {
      if (out.size() > 1 && out[out.size() - 2] == '.') break;
      out.pop_back();
    }
  }
  if (out.find('.') == std::string::npos && out.find('e') == std::string::npos) {
    if (0x7fffffff - out.size() < 2)
      std::__throw_length_error("basic_string::append");
    out.append(".0", 2);
  }
  return out;
}
