// 功能：按五项字节跳表分派 fq_codel 的 limit、quantum、flows、interval 和 target，各值先解析为无符号整数。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：fq_codel_la-fq_codel.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 fq_codel.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "limit", 1, NULL, 0x101 },
    { "quantum", 1, NULL, 0x102 },
    { "flows", 1, NULL, 0x103 },
    { "interval", 1, NULL, 0x104 },
    { "target", 1, NULL, 0x105 },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] fq_codel [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n     --quantum=SIZE        Amount of bytes to serve at once.\n     --flows=N             Number of flows.\n     --interval=N          The interval in usec.\n     --target=N            The minimum delay in usec.\n\nEXAMPLE    # Attach fq_codel with a 4096 packets limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root fq_codel --limit=4096");
      return;
    case 0x101:
      rtnl_qdisc_fq_codel_set_limit(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x102:
      rtnl_qdisc_fq_codel_set_quantum(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x103:
      rtnl_qdisc_fq_codel_set_flows(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x104:
      rtnl_qdisc_fq_codel_set_interval(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x105:
      rtnl_qdisc_fq_codel_set_target(tc, nl_cli_parse_u32(optarg));
      break;
    default:
      break;
    }
  }
}
