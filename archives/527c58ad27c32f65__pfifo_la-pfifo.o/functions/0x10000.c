// 功能：解析 pfifo 队列允许的分组数量，用无符号整数设置上限，帮助路径打印后返回。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：pfifo_la-pfifo.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 pfifo.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "limit", 1, NULL, 0x101 },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] pfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of packets.\n\nEXAMPLE    # Attach pfifo with a 32 packet limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root pfifo --limit=32");
      return;
    case 0x101:
      rtnl_qdisc_fifo_set_limit(tc, nl_cli_parse_u32(optarg));
      break;
    default:
      break;
    }
  }
}
