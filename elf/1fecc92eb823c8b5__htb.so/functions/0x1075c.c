// 功能：取性能分析钩子 __gmon_start__ 的动态槽，未绑定时返回，否则尾跳 0x106ac。
// 名称：FUN_0001075c
// 地址：0x1075c
// 组件：htb.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_0001075c(void)
{
  if (*(code **)0x22058 != 0)
    __gmon_start__();
}
