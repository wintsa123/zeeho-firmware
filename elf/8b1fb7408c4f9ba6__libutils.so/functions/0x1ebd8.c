// 功能：析构 SimpleLooperCallback 对象。
// 名称：~SimpleLooperCallback
// 地址：0x1ebd8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001eb86) */
/* WARNING: Removing unreachable block (ram,0x0001eb8c) */
/* android::SimpleLooperCallback::~SimpleLooperCallback() */

SimpleLooperCallback * __thiscall
android::SimpleLooperCallback::~SimpleLooperCallback(SimpleLooperCallback *this)

{
  *(undefined4 *)this = 0x32e34;
  *(undefined4 *)(this + 8) = 0x32e5c;
  *(undefined **)this = &DAT_00032d64;
  *(undefined **)(this + 8) = &DAT_00032d8c;
  RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
