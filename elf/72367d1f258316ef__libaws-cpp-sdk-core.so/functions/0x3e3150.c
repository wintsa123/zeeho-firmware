// 功能：析构 ProcessCredentialsProvider 对象。
// 名称：~ProcessCredentialsProvider
// 地址：0x3e3150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProcessCredentialsProvider::~ProcessCredentialsProvider() */

ProcessCredentialsProvider * __thiscall
Aws::Auth::ProcessCredentialsProvider::~ProcessCredentialsProvider(ProcessCredentialsProvider *this)

{
  ~ProcessCredentialsProvider(this);
  operator_delete(this);
  return this;
}
