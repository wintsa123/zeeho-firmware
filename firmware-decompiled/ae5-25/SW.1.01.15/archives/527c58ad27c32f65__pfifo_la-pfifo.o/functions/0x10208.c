// 功能：pfifo 注销段按 .data+0x30 取队列描述符，推定调用 nl_cli_tc_unregister。
// 名称：FUN_00010208
// 地址：0x10208
// 组件：pfifo_la-pfifo.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 pfifo.so 的选项表、分支与调用位置推定。
void FUN_00010208(void)
{
  nl_cli_tc_unregister(&DAT_000100a0);
}
