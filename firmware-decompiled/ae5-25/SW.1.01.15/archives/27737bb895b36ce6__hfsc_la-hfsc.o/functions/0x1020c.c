// 功能：独立解析 HFSC 队列的默认类别编号，--default 转成无符号整数后调用 rtnl_qdisc_hfsc_set_defcls。
// 名称：FUN_0001020c
// 地址：0x1020c
// 组件：hfsc_la-hfsc.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 hfsc.so 的选项表、分支与调用位置推定。
void FUN_0001020c(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "default", 1, NULL, 0x101 },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "hv", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] hfsc [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --default=ID          Default class for unclassified traffic.\n\nEXAMPLE    # Create hfsc root qdisc 1: and direct unclassified traffic to class 1:10\n    nl-qdisc-add --dev=eth1 --parent=root --handle=1: hfsc --default=10");
      return;
    case 0x101:
      rtnl_qdisc_hfsc_set_defcls(tc, nl_cli_parse_u32(optarg));
      break;
    default:
      break;
    }
  }
}
