// 功能：析构 AmazonWebServiceRequest 对象。
// 名称：~AmazonWebServiceRequest
// 地址：0x3104c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::~AmazonWebServiceRequest() */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::~AmazonWebServiceRequest(AmazonWebServiceRequest *this)

{
  *(code **)this = property_get;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x80));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x6c));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x5c));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x4c));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x3c));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x2c));
  std::_Function_base::~_Function_base((_Function_base *)(this + 0x1c));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 4));
  return this;
}
