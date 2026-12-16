// 功能：析构 RetryStrategy 对象。
// 名称：~RetryStrategy
// 地址：0x1a1c20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RetryStrategy::~RetryStrategy() */

RetryStrategy * __thiscall AlibabaCloud::OSS::RetryStrategy::~RetryStrategy(RetryStrategy *this)

{
  ~RetryStrategy(this);
  operator_delete(this);
  return this;
}
