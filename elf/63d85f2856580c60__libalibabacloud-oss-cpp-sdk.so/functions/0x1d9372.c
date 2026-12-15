// 功能：HttpMessage：执行赋值操作。
// 名称：operator=
// 地址：0x1d9372
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::HttpMessage&&) */

HttpMessage * __thiscall
AlibabaCloud::OSS::HttpMessage::operator=(HttpMessage *this,HttpMessage *param_1)

{
  type *ptVar1;
  type *ptVar2;

  if (this != param_1) {
    ptVar1 = std::move<std::shared_ptr<std::iostream>&>((shared_ptr *)(param_1 + 0x1c));
    std::shared_ptr<std::iostream>::operator=
              ((shared_ptr<std::iostream> *)(this + 0x1c),(shared_ptr *)ptVar1);
    ptVar2 = std::
             move<std::map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                       ((map *)(param_1 + 4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)(this + 4),(map *)ptVar2);
  }
  return this;
}
