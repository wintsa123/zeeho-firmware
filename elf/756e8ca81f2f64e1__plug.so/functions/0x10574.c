// 功能：注册 plug 队列描述符，解析入口为 0x1064c。
// 名称：_INIT_1
// 地址：0x10574
// 组件：plug.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void _INIT_1(void)
{
  nl_cli_tc_register(&DAT_000210b0);
}
