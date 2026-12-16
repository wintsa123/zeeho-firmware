// 功能：解析 HTB 类别的速率、量子、峰值速率、优先级及两个突发缓冲参数，优先级走无符号解析，其他项检查大小转换结果。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：htb_la-htb.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 htb.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "rate", 1, NULL, 0x101 },
    { "quantum", 1, NULL, 0x102 },
    { "ceil", 1, NULL, 0x103 },
    { "prio", 1, NULL, 0x104 },
    { "burst", 1, NULL, 0x105 },
    { "cburst", 1, NULL, 0x106 },
    { NULL, 0, NULL, 0 }
  };
  // 原调用点后没有正常续段，按 nl_cli_fatal 终止当前路径。

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-class-add [...] htb [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --rate=RATE           Rate limit.\n     --ceil=RATE           Rate limit while borrowing (default: equal to --rate).\n     --prio=PRIO           Priority, lower is served first (default: 0).\n     --quantum=SIZE        Amount of bytes to serve at once (default: rate/r2q).\n     --burst=SIZE          Max charge size of rate burst buffer (default: auto).\n     --cburst=SIZE         Max charge size of ceil rate burst buffer (default: auto)\n\nEXAMPLE    # Attach class 1:1 to htb qdisc 1: and rate limit it to 20mbit\n    nl-class-add --dev=eth1 --parent=1: --classid=1:1 htb --rate=20mbit");
      return;
    case 0x101: {
      int size = nl_size2int(optarg);
      if (size < 0) {
        nl_cli_fatal(size, "Unable to parse htb rate \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_htb_set_rate(tc, size);
      break;
    }
    case 0x102: {
      int size = nl_size2int(optarg);
      if (size < 0) {
        nl_cli_fatal(size, "Unable to parse quantum \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_htb_set_quantum(tc, size);
      break;
    }
    case 0x103: {
      int size = nl_size2int(optarg);
      if (size < 0) {
        nl_cli_fatal(size, "Unable to parse htb ceil rate \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_htb_set_ceil(tc, size);
      break;
    }
    case 0x104:
      rtnl_htb_set_prio(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x105: {
      int size = nl_size2int(optarg);
      if (size < 0) {
        nl_cli_fatal(size, "Unable to parse burst \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_htb_set_rbuffer(tc, size);
      break;
    }
    case 0x106: {
      int size = nl_size2int(optarg);
      if (size < 0) {
        nl_cli_fatal(size, "Unable to parse cburst \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_htb_set_cbuffer(tc, size);
      break;
    }
    default:
      break;
    }
  }
}
