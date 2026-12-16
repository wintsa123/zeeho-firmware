// 功能：构造 GetObjectRequest 对象。
// 名称：GetObjectRequest
// 地址：0x1f2c70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

GetObjectRequest * __thiscall
AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
          (GetObjectRequest *this,string *param_1,string *param_2,string *param_3)

{
  uint uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetObjectRequest_0027424c;
  this[0xa0] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa4));
  std::__cxx11::string::string((string *)(this + 0xbc));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xd4));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe0));
  std::__cxx11::string::string((string *)(this + 0xec),param_3);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x104));
  *(undefined8 *)(this + 0x120) = 0;
  this[0x128] = (GetObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 300));
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 4);
  return this;
}
