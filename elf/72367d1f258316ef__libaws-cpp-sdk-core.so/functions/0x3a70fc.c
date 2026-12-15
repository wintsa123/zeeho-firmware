// 功能：析构 Executor 对象。
// 名称：~Executor
// 地址：0x3a70fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Executor::~Executor() */

Executor * __thiscall Aws::Utils::Threading::Executor::~Executor(Executor *this)

{
  ~Executor(this);
  operator_delete(this);
  return this;
}
