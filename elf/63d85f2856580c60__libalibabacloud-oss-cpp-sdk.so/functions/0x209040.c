// 功能：构造 SelectObjectRequest 对象。
// 名称：SelectObjectRequest
// 地址：0x209040
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::SelectObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

SelectObjectRequest * __thiscall
AlibabaCloud::OSS::SelectObjectRequest::SelectObjectRequest
          (SelectObjectRequest *this,string *param_1,string *param_2)

{
  function *pfVar1;
  uint uVar2;

  GetObjectRequest::GetObjectRequest((GetObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__SelectObjectRequest_002747b8;
  *(undefined4 *)(this + 0x144) = 0;
  std::__cxx11::string::string((string *)(this + 0x148));
  this[0x160] = (SelectObjectRequest)0x0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  std::shared_ptr<std::streambuf>::shared_ptr((_func_decltype_nullptr *)(this + 0x178));
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)(this + 0x180));
  std::function<std::shared_ptr<std::iostream>()>::function
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0x188));
  pfVar1 = (function *)ServiceRequest::ResponseStreamFactory((ServiceRequest *)this);
  setResponseStreamFactory(this,pfVar1);
  uVar2 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar2 & 0xfffffffb | 1);
  return this;
}
