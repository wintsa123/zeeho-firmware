// 功能：注销 basic 分类器描述符，解析入口为 0x10688。
// 名称：entry
// 地址：0x105a0
// 组件：basic.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void entry(void)
{
  nl_cli_tc_unregister(&DAT_00021098);
}
