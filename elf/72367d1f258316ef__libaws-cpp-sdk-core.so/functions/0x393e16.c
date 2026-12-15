// 功能：断言 m_doc 为空后，用 New 分配 tinyxml2::XMLDocument（Whitespace 参数）并保存到成员。
// 名称：InitDoc
// 地址：0x393e16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::InitDoc() */

void __thiscall Aws::Utils::Xml::XmlDocument::InitDoc(XmlDocument *this)

{
  XMLDocument *pXVar1;
  bool local_d;
  undefined4 local_c;

  if (*(int *)this != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_doc",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/xml/XmlSerializer.cpp"
                  ,0xf1,"void Aws::Utils::Xml::XmlDocument::InitDoc()");
  }
  local_d = true;
  local_c = 0;
  pXVar1 = New<Aws::External::tinyxml2::XMLDocument,bool,Aws::External::tinyxml2::Whitespace>
                     (DAT_00671818,&local_d,(Whitespace *)&local_c);
  *(XMLDocument **)this = pXVar1;
  return;
}
