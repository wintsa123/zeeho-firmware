// 功能：fq_codel 注销段按 .data+0x70 取队列描述符，推定调用 nl_cli_tc_unregister。
// 名称：FUN_000103a8
// 地址：0x103a8
// 组件：fq_codel_la-fq_codel.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 fq_codel.so 的选项表、分支与调用位置推定。
void FUN_000103a8(void)
{
  nl_cli_tc_unregister(&DAT_0001013c);
}
