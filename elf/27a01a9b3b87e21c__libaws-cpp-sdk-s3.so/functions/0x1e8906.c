// 功能：GetObjectAclResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e8906
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetObjectAclResult * __thiscall
Aws::S3::Model::GetObjectAclResult::operator=
          (GetObjectAclResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  XmlNode aXStack_114 [8];
  char acStack_10c [8];
  XmlNode aXStack_104 [8];
  undefined4 local_fc;
  undefined4 local_f8 [3];
  Grant aGStack_ec [132];
  XmlNode aXStack_68 [8];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  undefined4 local_44;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  undefined4 local_24;
  _Rb_tree_const_iterator *local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_104);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)this,aXStack_104);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_10c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_114);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Grant::Grant(aGStack_ec,aXStack_114);
        std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::push_back
                  ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)
                   (this + 0x38),aGStack_ec);
        Grant::~Grant(aGStack_ec);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_68);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_114,aXStack_68);
      }
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"x-amz-request-charged",aaStack_48);
  local_f8[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(local_18,asStack_60);
  local_1c = (_Rb_tree_const_iterator *)local_f8;
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  local_44 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_44);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    uVar3 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x44) = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"x-amz-request-id",aaStack_28);
  local_fc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_40);
  local_20 = (_Rb_tree_const_iterator *)&local_fc;
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_24 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_24);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0x48),(string *)(iVar2 + 0x18));
  }
  return this;
}
