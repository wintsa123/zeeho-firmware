// 功能：HttpMessage：执行赋值操作。
// 名称：operator=
// 地址：0x1d9334
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::HttpMessage const&)
    */

HttpMessage * __thiscall
AlibabaCloud::OSS::HttpMessage::operator=(HttpMessage *this,HttpMessage *param_1)

{
  if (this != param_1) {
    std::shared_ptr<std::iostream>::operator=
              ((shared_ptr<std::iostream> *)(this + 0x1c),(shared_ptr *)(param_1 + 0x1c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)(this + 4),(map *)(param_1 + 4));
  }
  return this;
}
