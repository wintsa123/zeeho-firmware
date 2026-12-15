// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Xml::XmlDocument>
// 地址：0x3c1a0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Xml::XmlDocument&&
   std::forward<Aws::Utils::Xml::XmlDocument>(std::remove_reference<Aws::Utils::Xml::XmlDocument>::type&)
    */

XmlDocument * std::forward<Aws::Utils::Xml::XmlDocument>(type *param_1)

{
  return (XmlDocument *)param_1;
}
