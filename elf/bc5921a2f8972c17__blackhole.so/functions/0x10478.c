// 功能：终结数组首项。一次性标志未置位时按需调用 __cxa_finalize，检查克隆表注销后写入标志 1。
// 名称：_FINI_0
// 地址：0x10478
// 组件：blackhole.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void _FINI_0(void)
{
  if (DAT_00021070 != 0) return;
  if (*(code **)0x21024 != 0)
    __cxa_finalize(DAT_00021034);
  FUN_00010418();
  DAT_00021070 = 1;
}
