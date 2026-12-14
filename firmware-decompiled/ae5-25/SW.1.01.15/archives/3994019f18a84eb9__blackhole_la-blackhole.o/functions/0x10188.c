// 功能：blackhole 注销段按 .data+0x20 取队列描述符，推定调用 nl_cli_tc_unregister。
// 名称：FUN_00010188
// 地址：0x10188
// 组件：blackhole_la-blackhole.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 blackhole.so 的选项表、分支与调用位置推定。
void FUN_00010188(void)
{
  nl_cli_tc_unregister(&DAT_00010078);
}
