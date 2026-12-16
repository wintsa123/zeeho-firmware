// 功能：析构 PutObjectResult 对象。
// 名称：~PutObjectResult
// 地址：0x30e00
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::~PutObjectResult() */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::~PutObjectResult(PutObjectResult *this)

{
  ~PutObjectResult(this);
  operator_delete(this);
  return this;
}
