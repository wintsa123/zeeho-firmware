// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x18641c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >::~_Result() */

_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
* __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
::~_Result(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
           *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__M_destroy_00272600;
  if (this[0xec] !=
      (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>
       )0x0) {
    uVar1 = _M_value(this);
    FUN_0017bd1c(uVar1);
  }
  std::__future_base::_Result_base::~_Result_base((_Result_base *)this);
  return this;
}
