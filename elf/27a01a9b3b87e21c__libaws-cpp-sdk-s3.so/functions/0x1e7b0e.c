// 功能：GetBucketVersioningResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e7b0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketVersioningResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketVersioningResult * __thiscall
Aws::S3::Model::GetBucketVersioningResult::operator=
          (GetBucketVersioningResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_120 [8];
  char acStack_118 [8];
  undefined4 local_110 [3];
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined4 local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_118);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_ec);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_104,pcVar2,aaStack_a4);
      uVar3 = BucketVersioningStatusMapper::GetBucketVersioningStatusForName(asStack_104);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_104);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
      std::__cxx11::string::~string(asStack_ec);
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_120);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_88);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_a0,pcVar2,aaStack_40);
      uVar3 = MFADeleteStatusMapper::GetMFADeleteStatusForName(asStack_a0);
      *(undefined4 *)(this + 4) = uVar3;
      std::__cxx11::string::~string(asStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_110[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_110;
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar4 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_20);
  if (iVar4 != 0) {
    iVar4 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 8),(string *)(iVar4 + 0x18));
  }
  return this;
}
