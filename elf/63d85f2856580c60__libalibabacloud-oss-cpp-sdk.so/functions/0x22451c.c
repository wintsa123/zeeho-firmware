// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::UploadObjectRequest::validate、OssResumableBaseRequest::validate、std::__cxx11::wstring::empty、std::__cxx11::string::empty，根据条件分支处理，返回处理结果。
// 名称：validate
// 地址：0x22451c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::validate() const */

int __thiscall AlibabaCloud::OSS::UploadObjectRequest::validate(UploadObjectRequest *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;

  iVar3 = OssResumableBaseRequest::validate((OssResumableBaseRequest *)this);
  if (iVar3 == 0) {
    cVar2 = std::__cxx11::wstring::empty();
    if (cVar2 == '\x01') {
      cVar2 = std::__cxx11::string::empty();
      if (((cVar2 == '\x01') || (cVar2 = std::__cxx11::wstring::empty(), cVar2 == '\x01')) &&
         ((cVar2 = std::__cxx11::wstring::empty(), cVar2 == '\x01' ||
          (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        iVar3 = 0x18acd;
      }
      else if (this[0x178] == (UploadObjectRequest)0x1) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0x18aa4;
      }
    }
    else {
      iVar3 = 0x18acc;
    }
  }
  return iVar3;
}
