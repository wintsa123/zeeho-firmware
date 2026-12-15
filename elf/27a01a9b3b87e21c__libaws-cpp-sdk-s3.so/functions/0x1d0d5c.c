// 功能：实现 HasEmbeddedError：输出日志或调试信息；调用 Aws::S3::Model::CompleteMultipartUploadRequest::HasEmbeddedError、std::istream::tellg、Aws::Utils::Xml::XmlDocument::CreateFromXmlStream、Aws::Utils::Xml::XmlDocument::WasParseSuccessful、std::istream::seekg，使用字符串 "Error"，并访问全局量…
// 名称：HasEmbeddedError
// 地址：0x1d0d5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadRequest::HasEmbeddedError(std::iostream&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) const */

undefined4
Aws::S3::Model::CompleteMultipartUploadRequest::HasEmbeddedError(iostream *param_1,map *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  iostream aiStack_74 [4];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  string asStack_54 [32];
  string asStack_34 [24];
  allocator aaStack_1c [4];

  std::istream::tellg();
  Aws::Utils::Xml::XmlDocument::CreateFromXmlStream(aiStack_74);
  cVar5 = Aws::Utils::Xml::XmlDocument::WasParseSuccessful();
  if (cVar5 != '\x01') {
    std::istream::seekg(param_2,uStack_64,local_70,uStack_6c,local_68,uStack_64);
    uVar7 = 0;
    goto LAB_001d0eb6;
  }
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar5 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar5 == '\x01') {
LAB_001d0e46:
    bVar4 = false;
  }
  else {
    Aws::Utils::Xml::XmlDocument::GetRootElement();
    Aws::Utils::Xml::XmlNode::GetName_abi_cxx11_();
    bVar3 = true;
    std::allocator<char>::allocator();
    bVar2 = true;
    std::__cxx11::string::string(asStack_34,"Error",aaStack_1c);
    bVar1 = true;
    iVar6 = std::operator==(asStack_54,asStack_34);
    if (iVar6 == 0) goto LAB_001d0e46;
    bVar4 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_34);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  if (bVar3) {
    std::__cxx11::string::~string(asStack_54);
  }
  if (bVar4) {
    std::istream::seekg(param_2,uStack_64,local_70,uStack_6c,local_68,uStack_64);
    uVar7 = 1;
  }
  else {
    std::istream::seekg(param_2,uStack_64,local_70,uStack_6c,local_68,uStack_64);
    uVar7 = 0;
  }
LAB_001d0eb6:
  Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)aiStack_74);
  return uVar7;
}
