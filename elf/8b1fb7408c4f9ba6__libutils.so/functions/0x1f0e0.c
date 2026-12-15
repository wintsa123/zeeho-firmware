// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1f0e0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::sp<android::Looper>::~sp() */

sp<android::Looper> * __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  if (*(RefBase **)this != (RefBase *)0x0) {
    RefBase::decStrong(*(RefBase **)this,this);
  }
  return this;
}
