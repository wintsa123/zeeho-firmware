// 功能：析构 __pthread_cleanup_class 对象。
// 名称：~__pthread_cleanup_class
// 地址：0x174d4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* __pthread_cleanup_class::~__pthread_cleanup_class() */

__pthread_cleanup_class * __thiscall
__pthread_cleanup_class::~__pthread_cleanup_class(__pthread_cleanup_class *this)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)this)(*(undefined4 *)(this + 4));
  }
  return this;
}
