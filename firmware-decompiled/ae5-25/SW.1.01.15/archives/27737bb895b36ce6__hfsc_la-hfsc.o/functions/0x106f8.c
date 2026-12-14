// 功能：hfsc 注册段先取队列描述符再取类别描述符，推定调用 nl_cli_tc_register。
// 名称：FUN_000106f8
// 地址：0x106f8
// 组件：hfsc_la-hfsc.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 hfsc.so 的选项表、分支与调用位置推定。
void FUN_000106f8(void)
{
  nl_cli_tc_register(&DAT_0001030c);
  nl_cli_tc_register(&DAT_00010324);
}
