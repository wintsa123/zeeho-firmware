// 功能：构造 DeleteObjectResult 对象。
// 名称：DeleteObjectResult
// 地址：0x1e1bfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

DeleteObjectResult * __thiscall
AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult(DeleteObjectResult *this,map *param_1)

{
  int iVar1;
  undefined4 local_34;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  undefined4 local_14 [2];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__DeleteObjectResult_00272b8c;
  this[0x38] = (DeleteObjectResult)0x0;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"x-oss-delete-marker",aaStack_18);
  local_34 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_30);
  local_14[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)param_1);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_34,(_Rb_tree_const_iterator *)local_14);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  if (iVar1 != 0) {
    this[0x38] = (DeleteObjectResult)0x1;
  }
  return this;
}
