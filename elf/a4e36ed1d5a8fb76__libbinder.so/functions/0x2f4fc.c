// 功能：实现 dump：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump、Mutex::lock、dump_l、Mutex::Autolock::~Autolock，返回处理结果。
// 名称：dump
// 地址：0x2f4fc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::dump(android::String8&, char const*) const */

void __thiscall
android::SimpleBestFitAllocator::dump(SimpleBestFitAllocator *this,String8 *param_1,char *param_2)

{
  SimpleBestFitAllocator *local_1c;
  char *pcStack_18;

  local_1c = this;
  pcStack_18 = param_2;
  Mutex::lock((Mutex *)this);
  dump_l(this,param_1,param_2);
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
