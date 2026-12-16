// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x1865c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult> >::~_Result() */

_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
* __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
::~_Result(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
           *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__M_destroy_0027263c;
  if (this[0x13c] !=
      (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>
       )0x0) {
    uVar1 = _M_value(this);
    FUN_0017bbf2(uVar1);
  }
  std::__future_base::_Result_base::~_Result_base((_Result_base *)this);
  return this;
}
