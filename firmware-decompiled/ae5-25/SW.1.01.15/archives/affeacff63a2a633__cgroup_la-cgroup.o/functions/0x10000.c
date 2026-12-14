// 功能：解析 cgroup 分类器的扩展匹配表达式，把解析结果传给 rtnl_cgroup_set_ematch，帮助路径打印并退出。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：cgroup_la-cgroup.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 cgroup.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "ematch", 1, NULL, 'e' },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "he:", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-cls-add [...] cgroup [OPTIONS]...\n\nOPTIONS\n -h, --help                Show this help text.\n -e, --ematch=EXPR         Ematch expression\n\nEXAMPLE    nl-cls-add --dev=eth0 --parent=q_root cgroup");
      exit(0);
    case 'e':
      rtnl_cgroup_set_ematch(tc, nl_cli_cls_parse_ematch(tc, optarg));
      break;
    default:
      break;
    }
  }
}
