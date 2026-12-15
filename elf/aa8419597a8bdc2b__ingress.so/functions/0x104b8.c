// 功能：解析 ingress 入口队列的帮助选项，遇到 -h 或 --help 时打印后返回。
// 名称：FUN_000104b8
// 地址：0x104b8
// 组件：ingress.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void FUN_000104b8(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] ingress\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Attach ingress to eth1\n    nl-qdisc-add --dev=eth1 --parent=root ingress");
      return;
    default:
      break;
    }
  }
}
