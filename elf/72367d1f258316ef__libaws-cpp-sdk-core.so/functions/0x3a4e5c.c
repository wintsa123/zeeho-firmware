// 功能：析构 AWSCredentialsProvider 对象。
// 名称：~AWSCredentialsProvider
// 地址：0x3a4e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProvider::~AWSCredentialsProvider() */

AWSCredentialsProvider * __thiscall
Aws::Auth::AWSCredentialsProvider::~AWSCredentialsProvider(AWSCredentialsProvider *this)

{
  *(undefined **)this = &DAT_0065edb8;
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 8));
  return this;
}
