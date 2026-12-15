// 功能：实现 SourceIfUnModifiedSince[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfUnModifiedSince_abi_cxx11_、ObjectMetaData::HttpMetaData_abi_cxx11_、allocator、std::__cxx11::string::string、find，使用字符串 "x-oss-copy-source-if-unmodified-since"…
// 名称：SourceIfUnModifiedSince[abi:cxx11]
// 地址：0x2138d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfUnModifiedSince[abi:cxx11]() const */

undefined * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfUnModifiedSince_abi_cxx11_
          (MultiCopyObjectRequest *this)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  pmVar1 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x140));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-oss-copy-source-if-unmodified-since",aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(pmVar1,asStack_4c);
  pmVar1 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x140));
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(pmVar1);
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_30)
  ;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (iVar2 == 0) {
    puVar3 = &DAT_0027c9e4;
  }
  else {
    pmVar1 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x140));
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-copy-source-if-unmodified-since",aaStack_14);
    puVar3 = (undefined *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at(pmVar1,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return puVar3;
}
