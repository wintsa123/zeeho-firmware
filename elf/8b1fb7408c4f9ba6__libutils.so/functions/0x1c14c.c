// 功能：构造 StopWatch 对象。
// 名称：StopWatch
// 地址：0x1c14c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::StopWatch(char const*, int, unsigned int) */

StopWatch * __thiscall
android::StopWatch::StopWatch(StopWatch *this,char *param_1,int param_2,uint param_3)

{
  *(char **)this = param_1;
  *(int *)(this + 4) = param_2;
  *(uint *)(this + 8) = param_3;
  reset(this);
  return this;
}
