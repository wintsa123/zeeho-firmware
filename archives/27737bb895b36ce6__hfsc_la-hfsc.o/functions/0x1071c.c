// 功能：hfsc 注销段先取类别描述符再取队列描述符，推定调用 nl_cli_tc_unregister。
// 名称：FUN_0001071c
// 地址：0x1071c
// 组件：hfsc_la-hfsc.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 hfsc.so 的选项表、分支与调用位置推定。
void FUN_0001071c(void)
{
  nl_cli_tc_unregister(&DAT_00010324);
  nl_cli_tc_unregister(&DAT_0001030c);
}
