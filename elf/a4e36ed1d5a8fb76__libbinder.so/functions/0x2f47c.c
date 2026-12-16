// 功能：实现 dump_l：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump_l、android::String8::String8、__android_log_print、android::String8::~String8，使用字符串 "MemoryDealer"，返回处理结果。
// 名称：dump_l
// 地址：0x2f47c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::dump_l(char const*) const */

void __thiscall android::SimpleBestFitAllocator::dump_l(SimpleBestFitAllocator *this,char *param_1)

{
  SimpleBestFitAllocator *pSVar1;
  char *local_14;

  pSVar1 = this;
  local_14 = param_1;
  android::String8::String8((String8 *)&local_14);
  dump_l(this,(String8 *)&local_14,param_1);
  __android_log_print(3,"MemoryDealer","%s",local_14,pSVar1);
  android::String8::~String8((String8 *)&local_14);
  return;
}
