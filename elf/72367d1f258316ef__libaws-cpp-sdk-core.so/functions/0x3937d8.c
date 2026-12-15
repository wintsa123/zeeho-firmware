// 功能：返回当前 XmlNode 对应 tinyxml2 节点的 Value（元素名或文本内容）字符串。
// 名称：GetName[abi:cxx11]
// 地址：0x3937d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::GetName[abi:cxx11]() const */

string * Aws::Utils::Xml::XmlNode::GetName_abi_cxx11_(void)

{
  string *in_r0;
  char *pcVar1;
  undefined4 *in_r1;
  allocator aaStack_14 [8];

  pcVar1 = (char *)External::tinyxml2::XMLNode::Value((XMLNode *)*in_r1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(in_r0,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return in_r0;
}
