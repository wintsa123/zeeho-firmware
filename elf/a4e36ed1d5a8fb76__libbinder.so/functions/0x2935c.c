// 功能：构造 BBinder 对象。
// 名称：BBinder
// 地址：0x2935c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::BBinder() */

BBinder * __thiscall android::BBinder::BBinder(BBinder *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0xc));
  IBinder::IBinder((IBinder *)this);
  *(undefined4 *)this = 0x44c80;
  *(undefined4 *)(this + 0xc) = 0x44ce0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
