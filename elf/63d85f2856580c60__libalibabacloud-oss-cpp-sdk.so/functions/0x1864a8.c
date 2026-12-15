// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x1864a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult> >::~_Result() */

_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
* __thiscall
std::__future_base::
_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
::~_Result(_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
           *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__M_destroy_00272614;
  if (this[0xd0] !=
      (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>
       )0x0) {
    uVar1 = _M_value(this);
    FUN_0017bc74(uVar1);
  }
  std::__future_base::_Result_base::~_Result_base((_Result_base *)this);
  return this;
}
