// 功能：注册 fq_codel 队列描述符，解析入口为 0x106b0。
// 名称：_INIT_1
// 地址：0x105d8
// 组件：fq_codel.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void _INIT_1(void)
{
  nl_cli_tc_register(&DAT_000210c4);
}
