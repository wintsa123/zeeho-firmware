// 功能：实现 AddQueryStringParameters：查询、读取或获取所需数据；调用 Aws::S3::Model::ListMultipartUploadsRequest::AddQueryStringParameters、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::AddQueryStringParameter、std::__cxx11::string::~string，…
// 名称：AddQueryStringParameters
// 地址：0x1fae88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsRequest::AddQueryStringParameters(Aws::Http::URI&) const */

void __thiscall
Aws::S3::Model::ListMultipartUploadsRequest::AddQueryStringParameters
          (ListMultipartUploadsRequest *this,URI *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 local_278;
  undefined4 local_274;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_270 [24];
  stringstream asStack_258 [8];
  ostream aoStack_250 [200];
  string asStack_188 [24];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  EncodingTypeMapper aEStack_154 [24];
  string asStack_13c [24];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  string asStack_20 [8];
  uint local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_258);
  if (this[0xb8] != (ListMultipartUploadsRequest)0x0) {
    std::operator<<(aoStack_250,(string *)(this + 0xa0));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"delimiter");
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_170,"",aaStack_158);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
  }
  if (this[0xc0] != (ListMultipartUploadsRequest)0x0) {
    EncodingTypeMapper::GetNameForEncodingType_abi_cxx11_(aEStack_154,*(undefined4 *)(this + 0xbc));
    std::operator<<(aoStack_250,(string *)aEStack_154);
    std::__cxx11::string::~string((string *)aEStack_154);
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"encoding-type");
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_124,"",aaStack_10c);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  }
  if (this[0xdc] != (ListMultipartUploadsRequest)0x0) {
    std::operator<<(aoStack_250,(string *)(this + 0xc4));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"key-marker");
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,"",aaStack_d8);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  }
  if (this[0xe4] != (ListMultipartUploadsRequest)0x0) {
    std::ostream::operator<<(aoStack_250,*(int *)(this + 0xe0));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"max-uploads");
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (this[0x100] != (ListMultipartUploadsRequest)0x0) {
    std::operator<<(aoStack_250,(string *)(this + 0xe8));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"prefix");
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (this[0x11c] != (ListMultipartUploadsRequest)0x0) {
    std::operator<<(aoStack_250,(string *)(this + 0x104));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::AddQueryStringParameter((char *)param_1,(string *)"upload-id-marker");
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x144));
  if (cVar2 != '\x01') {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_270);
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(this + 0x144);
    local_274 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_278 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_274,
                                   (_Rb_tree_const_iterator *)&local_278), iVar4 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_274);
      bVar1 = false;
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
LAB_001fb2da:
        bVar3 = false;
      }
      else {
        std::__cxx11::string::substr((uint)asStack_38,local_18);
        bVar1 = true;
        bVar3 = std::operator==(asStack_38,"x-");
        if (!bVar3) goto LAB_001fb2da;
        bVar3 = true;
      }
      if (bVar1) {
        std::__cxx11::string::~string(asStack_38);
      }
      if (bVar3) {
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                  (asStack_20,(string *)amStack_270);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_274);
    }
    cVar2 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::empty(amStack_270);
    if (cVar2 != '\x01') {
      Aws::Http::URI::AddQueryStringParameter((map *)param_1);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_270);
  }
  std::__cxx11::stringstream::~stringstream(asStack_258);
  return;
}
