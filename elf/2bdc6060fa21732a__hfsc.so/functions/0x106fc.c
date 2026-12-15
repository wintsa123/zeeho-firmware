// 功能：按先队列再类别的顺序注册两个 hfsc 描述符，末项恢复 LR 后尾跳。
// 名称：_INIT_1
// 地址：0x106fc
// 组件：hfsc.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void _INIT_1(void)
{
  nl_cli_tc_register(&DAT_000210f8);
  nl_cli_tc_register(&DAT_00021110);
}
