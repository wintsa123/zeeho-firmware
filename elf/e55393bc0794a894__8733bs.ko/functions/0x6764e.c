// 功能：将调用转交给 __mutex_init。
// 名称：_rtw_mutex_init
// 地址：0x6764e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_mutex_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __mutex_init(param_1,"pmutex",&_LANCHOR1,param_4,param_4);
  return;
}
