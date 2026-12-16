// 功能：DeleteObjectResult：执行赋值操作。
// 名称：operator=
// 地址：0x1dd86a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

DeleteObjectResult * __thiscall
Aws::S3::Model::DeleteObjectResult::operator=
          (DeleteObjectResult *this,AmazonWebServiceResult *param_1)

{
  DeleteObjectResult DVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4 [3];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  undefined4 local_8c;
  string asStack_88 [24];
  allocator aaStack_70 [4];
  undefined4 local_6c;
  string asStack_68 [24];
  allocator aaStack_50 [4];
  undefined4 local_4c;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  undefined4 local_2c;
  _Rb_tree_const_iterator *local_28;
  _Rb_tree_const_iterator *local_24;
  _Rb_tree_const_iterator *local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  Aws::Utils::Xml::XmlNode::IsNull();
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a8,"x-amz-delete-marker",aaStack_90);
  local_b4[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(local_18,asStack_a8);
  local_1c = (_Rb_tree_const_iterator *)local_b4;
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  local_8c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_8c);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_1c);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    DVar1 = (DeleteObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
    *this = DVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_88,"x-amz-version-id",aaStack_70);
  local_b8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_88);
  local_20 = (_Rb_tree_const_iterator *)&local_b8;
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  local_6c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_6c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,"x-amz-request-charged",aaStack_50);
  local_bc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_68);
  local_24 = (_Rb_tree_const_iterator *)&local_bc;
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  local_4c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_4c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x1c) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"x-amz-request-id",aaStack_30);
  local_c0 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_18,asStack_48);
  local_28 = (_Rb_tree_const_iterator *)&local_c0;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  local_2c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_2c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0x20),(string *)(iVar2 + 0x18));
  }
  return this;
}
