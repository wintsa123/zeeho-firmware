// 功能：析构 PutObjectRequest 对象。
// 名称：~PutObjectRequest
// 地址：0x31ba4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest() */

PutObjectRequest * __thiscall
AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest(PutObjectRequest *this)

{
  *(code **)this = std::__cxx11::string::append;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0xb0),*(_Rb_tree_node **)(this + 0xb8));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x98),*(_Rb_tree_node **)(this + 0xa0));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x94));
  *(code **)this = QString::fromUtf8_helper;
  std::__cxx11::string::_M_dispose();
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
