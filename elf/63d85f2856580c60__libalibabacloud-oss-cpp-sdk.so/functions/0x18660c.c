// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x18660c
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
  ~_Result(this);
  operator_delete(this);
  return this;
}
