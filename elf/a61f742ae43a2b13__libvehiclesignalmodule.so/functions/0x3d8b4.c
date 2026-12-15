// 功能：析构 AbortMultipartUploadRequest 对象。
// 名称：~AbortMultipartUploadRequest
// 地址：0x3d8b4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortMultipartUploadRequest::~AbortMultipartUploadRequest() */

AbortMultipartUploadRequest * __thiscall
Aws::S3::Model::AbortMultipartUploadRequest::~AbortMultipartUploadRequest
          (AbortMultipartUploadRequest *this)

{
  *(code **)this = CfcpControl::setIntVehiclePropValue;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0xfc));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  S3Request::~S3Request((S3Request *)this);
  return this;
}
