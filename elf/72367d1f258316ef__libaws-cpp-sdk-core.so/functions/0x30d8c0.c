// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>>
// 地址：0x30d8c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmazonWebServiceResult *
std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>>(type *param_1)

{
  AmazonWebServiceResult *pAVar1;

  pAVar1 = forward<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>>(param_1);
  return pAVar1;
}
