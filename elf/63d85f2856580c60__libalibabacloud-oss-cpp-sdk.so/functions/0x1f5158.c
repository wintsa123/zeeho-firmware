// 功能：构造 GetSymlinkResult 对象。
// 名称：GetSymlinkResult
// 地址：0x1f5158
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

GetSymlinkResult * __thiscall
AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult(GetSymlinkResult *this,map *param_1)

{
  char *pcVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined4 local_a8;
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  undefined4 local_88;
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined4 local_68;
  string asStack_64 [24];
  allocator aaStack_4c [4];
  undefined4 local_48;
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__GetSymlinkResult_00272b2c;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a4,"x-oss-symlink-target",aaStack_8c);
  local_a8 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_a4);
  local_88 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_a8,(_Rb_tree_const_iterator *)&local_88)
  ;
  std::__cxx11::string::~string(asStack_a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"x-oss-symlink-target",aaStack_6c);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)param_1,asStack_84);
    std::__cxx11::string::operator=((string *)(this + 0x38),psVar3);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  }
  pcVar1 = Http::ETAG;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,pcVar1,aaStack_4c);
  local_68 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1,asStack_64);
  local_48 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_68,(_Rb_tree_const_iterator *)&local_48)
  ;
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  pcVar1 = Http::ETAG;
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)param_1,asStack_2c);
    uVar4 = std::__cxx11::string::c_str();
    FUN_0022a65c(asStack_44,uVar4);
    std::__cxx11::string::operator=((string *)(this + 0x50),asStack_44);
    std::__cxx11::string::~string(asStack_44);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return this;
}
