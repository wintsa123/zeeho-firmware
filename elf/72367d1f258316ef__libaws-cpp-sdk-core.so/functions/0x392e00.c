// 功能：析构 PooledThreadExecutor 对象。
// 名称：~PooledThreadExecutor
// 地址：0x392e00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::~PooledThreadExecutor() */

PooledThreadExecutor * __thiscall
Aws::Utils::Threading::PooledThreadExecutor::~PooledThreadExecutor(PooledThreadExecutor *this)

{
  ~PooledThreadExecutor(this);
  operator_delete(this);
  return this;
}
