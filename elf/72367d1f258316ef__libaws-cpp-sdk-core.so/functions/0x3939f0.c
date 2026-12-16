// 功能：接受 std::string 标签名的 FirstChild 重载：转 c_str() 后调用 char* 版本。
// 名称：FirstChild
// 地址：0x3939f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::FirstChild(std::__cxx11::string const&) const */

string * Aws::Utils::Xml::XmlNode::FirstChild(string *param_1)

{
  std::__cxx11::string::c_str();
  FirstChild((char *)param_1);
  return param_1;
}
