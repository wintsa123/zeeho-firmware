// 功能：构造 UploadObjectRequest 对象。
// 名称：UploadObjectRequest
// 地址：0x223ed0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&, unsigned
   long long, unsigned int) */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest
          (UploadObjectRequest *this,string *param_1,string *param_2,string *param_3,string *param_4
          ,ulonglong param_5,uint param_6)

{
  char cVar1;
  int local_30 [2];
  string asStack_28 [28];

  OssResumableBaseRequest::OssResumableBaseRequest
            ((OssResumableBaseRequest *)this,param_1,param_2,param_4,param_5,param_6);
  *(undefined ***)this = &PTR__UploadObjectRequest_00274db8;
  std::__cxx11::string::string((string *)(this + 0xf8),param_3);
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x110));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x118));
  std::__cxx11::string::string((string *)(this + 0x148));
  std::__cxx11::wstring::wstring((wstring *)(this + 0x160));
  this[0x178] = (UploadObjectRequest)0x1;
  cVar1 = FUN_0022566e(this + 0xf8,local_30 + 1,local_30);
  if (cVar1 != '\x01') {
    local_30[1] = 0;
    local_30[0] = 0;
    this[0x178] = (UploadObjectRequest)0x0;
  }
  FUN_0022a790(asStack_28,local_30 + 1);
  std::__cxx11::string::operator=((string *)(this + 0xbc),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  *(int *)(this + 0x80) = local_30[0];
  *(int *)(this + 0x84) = local_30[0] >> 0x1f;
  return this;
}
