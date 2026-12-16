// 功能：析构 wp 对象。
// 名称：~wp
// 地址：0x2ab34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder>::~wp() */

wp<android::IBinder> * __thiscall android::wp<android::IBinder>::~wp(wp<android::IBinder> *this)

{
  if (*(int *)this != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 4));
  }
  return this;
}
