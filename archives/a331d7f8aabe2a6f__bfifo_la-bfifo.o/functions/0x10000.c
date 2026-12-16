// 功能：解析 bfifo 队列的字节上限，nl_size2int 返回负值时上报格式错误，成功时把换算值传给限长设置函数，帮助只打印一次。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：bfifo_la-bfifo.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 bfifo.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "limit", 1, NULL, 0x101 },
    { NULL, 0, NULL, 0 }
  };
  // 原调用点后没有正常续段，按 nl_cli_fatal 终止当前路径。

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] bfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n\nEXAMPLE    # Attach bfifo with a 4KB bytes limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root bfifo --limit=4096");
      return;
    case 0x101: {
      int bytes = nl_size2int(optarg);
      if (bytes < 0) {
        nl_cli_fatal(bytes, "Unable to parse bfifo limit \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_qdisc_fifo_set_limit(tc, bytes);
      break;
    }
    default:
      break;
    }
  }
}
