// 功能：独立解析 HTB 队列的 r2q 除数和默认类别编号，分别调用 rtnl_htb_set_rate2quantum 和 rtnl_htb_set_defcls。
// 名称：FUN_00010138
// 地址：0x10138
// 组件：htb_la-htb.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 htb.so 的选项表、分支与调用位置推定。
void FUN_00010138(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "r2q", 1, NULL, 0x101 },
    { "default", 1, NULL, 0x102 },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "hv", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] htb [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --r2q=DIV             Rate to quantum divisor (default: 10)\n     --default=ID          Default class for unclassified traffic.\n\nEXAMPLE    # Create htb root qdisc 1: and direct unclassified traffic to class 1:10\n    nl-qdisc-add --dev=eth1 --parent=root --handle=1: htb --default=10");
      return;
    case 0x101:
      rtnl_htb_set_rate2quantum(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x102:
      rtnl_htb_set_defcls(tc, nl_cli_parse_u32(optarg));
      break;
    default:
      break;
    }
  }
}
