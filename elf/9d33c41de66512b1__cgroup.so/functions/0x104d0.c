// 功能：取性能分析钩子 __gmon_start__ 的动态槽，未绑定时返回，否则尾跳 0x10464。
// 名称：FUN_000104d0
// 地址：0x104d0
// 组件：cgroup.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_000104d0(void)
{
  if (*(code **)0x21038 != 0)
    __gmon_start__();
}
