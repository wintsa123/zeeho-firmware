// 功能：实现 build[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ObjectCallbackVariableBuilder::build_abi_cxx11_、size、allocator、std::__cxx11::string::string、std::__cxx11::stringstream::stringstream，使用字符串 """，根据条件分支处理，包含循环遍历。
// 名称：build[abi:cxx11]
// 地址：0x2045f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectCallbackVariableBuilder::build[abi:cxx11]() */

string * AlibabaCloud::OSS::ObjectCallbackVariableBuilder::build_abi_cxx11_(void)

{
  string *in_r0;
  int iVar1;
  ostream *poVar2;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r1;
  undefined4 local_108;
  undefined4 local_104;
  stringstream asStack_100 [8];
  ostream aoStack_f8 [200];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  string *local_14;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_10;
  int local_c;

  iVar1 = std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::size(in_r1);
  if (iVar1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_100);
    std::operator<<(aoStack_f8,"{");
    local_c = 0;
    local_10 = in_r1;
    local_104 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(in_r1);
    local_108 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_10);
    while (iVar1 = std::operator!=((_Rb_tree_iterator *)&local_104,(_Rb_tree_iterator *)&local_108),
          iVar1 != 0) {
      local_14 = (string *)
                 std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_104);
      if (0 < local_c) {
        std::operator<<(aoStack_f8,",");
      }
      poVar2 = std::operator<<(aoStack_f8,"\"");
      poVar2 = std::operator<<(poVar2,local_14);
      poVar2 = std::operator<<(poVar2,"\":\"");
      poVar2 = std::operator<<(poVar2,local_14 + 0x18);
      std::operator<<(poVar2,"\"");
      local_c = local_c + 1;
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_104);
    }
    std::operator<<(aoStack_f8,"}");
    std::__cxx11::stringstream::str();
    FUN_002296d0(in_r0,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
    std::__cxx11::stringstream::~stringstream(asStack_100);
  }
  return in_r0;
}
