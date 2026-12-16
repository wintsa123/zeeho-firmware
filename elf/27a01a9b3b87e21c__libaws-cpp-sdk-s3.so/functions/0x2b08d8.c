// 功能：析构 AWSErrorMarshaller 对象。
// 名称：~AWSErrorMarshaller
// 地址：0x2b08d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSErrorMarshaller::~AWSErrorMarshaller() */

AWSErrorMarshaller * __thiscall
Aws::Client::AWSErrorMarshaller::~AWSErrorMarshaller(AWSErrorMarshaller *this)

{
  ~AWSErrorMarshaller(this);
  operator_delete(this);
  return this;
}
