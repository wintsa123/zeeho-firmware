// 功能：DeleteObjectsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1de77a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

DeleteObjectsResult * __thiscall
Aws::S3::Model::DeleteObjectsResult::operator=
          (DeleteObjectsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  XmlNode aXStack_164 [8];
  XmlNode aXStack_15c [8];
  XmlNode aXStack_154 [8];
  XmlNode aXStack_14c [8];
  undefined4 local_144;
  undefined4 local_140 [3];
  DeletedObject aDStack_134 [84];
  XmlNode aXStack_e0 [8];
  Error aEStack_d8 [112];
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
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_14c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_15c,aXStack_14c);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        DeletedObject::DeletedObject(aDStack_134,aXStack_15c);
        std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
        push_back((vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
                   *)this,aDStack_134);
        DeletedObject::~DeletedObject(aDStack_134);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_e0);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_15c,aXStack_e0);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_154);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_164,aXStack_154);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Error::Error(aEStack_d8,aXStack_164);
        std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::push_back
                  ((vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *)
                   (this + 0x10),aEStack_d8);
        Error::~Error(aEStack_d8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_68);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_164,aXStack_68);
      }
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"x-amz-request-charged",aaStack_48);
  local_140[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_60);
  local_1c = (_Rb_tree_const_iterator *)local_140;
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
    *(undefined4 *)(this + 0xc) = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"x-amz-request-id",aaStack_28);
  local_144 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_40);
  local_20 = (_Rb_tree_const_iterator *)&local_144;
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
    std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)(iVar2 + 0x18));
  }
  return this;
}
