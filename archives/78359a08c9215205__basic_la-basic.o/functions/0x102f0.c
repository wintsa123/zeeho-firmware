// 功能：basic 注册段按 .data+0x40 取分类器描述符，推定调用 nl_cli_tc_register。
// 名称：FUN_000102f0
// 地址：0x102f0
// 组件：basic_la-basic.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 basic.so 的选项表、分支与调用位置推定。
void FUN_000102f0(void)
{
  nl_cli_tc_register(&DAT_000100ec);
}
