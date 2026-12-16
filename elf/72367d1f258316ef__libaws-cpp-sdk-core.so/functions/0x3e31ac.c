// 功能：析构 InstanceProfileCredentialsProvider 对象。
// 名称：~InstanceProfileCredentialsProvider
// 地址：0x3e31ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::~InstanceProfileCredentialsProvider() */

InstanceProfileCredentialsProvider * __thiscall
Aws::Auth::InstanceProfileCredentialsProvider::~InstanceProfileCredentialsProvider
          (InstanceProfileCredentialsProvider *this)

{
  ~InstanceProfileCredentialsProvider(this);
  operator_delete(this);
  return this;
}
