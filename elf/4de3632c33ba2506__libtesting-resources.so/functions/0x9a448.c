// 功能：通过过程链接表转发对 testing::internal::Mutex::~Mutex 的调用。
// 名称：~Mutex
// 地址：0x9a448
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}
