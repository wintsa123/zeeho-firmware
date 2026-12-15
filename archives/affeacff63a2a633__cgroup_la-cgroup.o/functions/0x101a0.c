// 功能：cgroup 注册段按 .data+0x30 取分类器描述符，推定调用 nl_cli_tc_register。
// 名称：FUN_000101a0
// 地址：0x101a0
// 组件：cgroup_la-cgroup.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 cgroup.so 的选项表、分支与调用位置推定。
void FUN_000101a0(void)
{
  nl_cli_tc_register(&DAT_000100a0);
}
