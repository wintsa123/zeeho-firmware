// 功能：构造 HttpMessage 对象。
// 名称：HttpMessage
// 地址：0x1d92e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::HttpMessage(AlibabaCloud::OSS::HttpMessage&&) */

HttpMessage * __thiscall
AlibabaCloud::OSS::HttpMessage::HttpMessage(HttpMessage *this,HttpMessage *param_1)

{
  type *ptVar1;

  *(undefined ***)this = &PTR__HttpMessage_00273780;
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x1c));
  ptVar1 = std::move<AlibabaCloud::OSS::HttpMessage&>(param_1);
  operator=(this,(HttpMessage *)ptVar1);
  return this;
}
