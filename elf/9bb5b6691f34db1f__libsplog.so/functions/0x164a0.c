// 功能：通过过程链接表转发对 __pthread_cleanup_class::~__pthread_cleanup_class 的调用。
// 名称：~__pthread_cleanup_class
// 地址：0x164a0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall __pthread_cleanup_class::~__pthread_cleanup_class(__pthread_cleanup_class *this)

{
  ~__pthread_cleanup_class(this);
  return;
}
