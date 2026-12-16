// 功能：解析 blackhole 队列选项。仅处理帮助请求，打印后返回，未识别项继续扫描。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：blackhole_la-blackhole.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 blackhole.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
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
      puts("Usage: nl-qdisc-add [...] blackhole [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Drop all outgoing packets on eth1\n    nl-qdisc-add --dev=eth1 --parent=root blackhole");
      return;
    default:
      break;
    }
  }
}
