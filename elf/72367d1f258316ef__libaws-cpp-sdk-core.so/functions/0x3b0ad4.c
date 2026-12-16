// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Xml::XmlDocument&>
// 地址：0x3b0ad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Xml::XmlDocument&>::type&&
   std::move<Aws::Utils::Xml::XmlDocument&>(Aws::Utils::Xml::XmlDocument&) */

type * std::move<Aws::Utils::Xml::XmlDocument&>(XmlDocument *param_1)

{
  return (type *)param_1;
}
