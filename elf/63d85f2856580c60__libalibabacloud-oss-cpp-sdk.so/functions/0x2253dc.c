// 功能：析构 Executor 对象。
// 名称：~Executor
// 地址：0x2253dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Executor::~Executor() */

Executor * __thiscall AlibabaCloud::OSS::Executor::~Executor(Executor *this)

{
  ~Executor(this);
  operator_delete(this);
  return this;
}
