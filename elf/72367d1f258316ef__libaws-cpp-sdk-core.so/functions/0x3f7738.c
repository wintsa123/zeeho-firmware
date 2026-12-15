// 功能：析构 UnmanagedConnection 对象。
// 名称：~UnmanagedConnection
// 地址：0x3f7738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::UnmanagedConnection::~UnmanagedConnection() */

UnmanagedConnection * __thiscall
Aws::Crt::Http::UnmanagedConnection::~UnmanagedConnection(UnmanagedConnection *this)

{
  ~UnmanagedConnection(this);
  operator_delete(this);
  return this;
}
