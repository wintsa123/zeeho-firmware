// 功能：解析 HFSC 类别的实时、共享及上限曲线。sc 同时设置 rsc 和 fsc，除帮助路径外至少需成功设置一项。
// 名称：FUN_000100fc
// 地址：0x100fc
// 组件：hfsc_la-hfsc.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 hfsc.so 的选项表、分支与调用位置推定。
void FUN_000100fc(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "rt", 1, NULL, 0x101 },
    { "ls", 1, NULL, 0x102 },
    { "sc", 1, NULL, 0x103 },
    { "ul", 1, NULL, 0x104 },
    { NULL, 0, NULL, 0 }
  };
  uint configured = 0;
  // 原调用点后没有正常续段，按 nl_cli_fatal 终止当前路径。

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      if (configured == 0) nl_cli_fatal(-22, "Invalid arguments");
      return;
    case 'h':
      puts("Usage: nl-class-add [...] hfsc [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --ls=SC               Link-sharing service curve\n     --rt=SC               Real-time service curve\n     --sc=SC               Specifiy both of the above\n     --ul=SC               Upper limit\n     where SC := [ [ m1 bits ] d usec ] m2 bits\n\nEXAMPLE    # Attach class 1:1 to hfsc qdisc 1: and use rt and ls curve\n    nl-class-add --dev=eth1 --parent=1: --classid=1:1 hfsc --sc=m1:250,d:8,m2:100");
      return;
    case 0x101: {
      uint curve[3];
      int result = FUN_00010000(optarg, curve);
      if (result < 0) {
        nl_cli_fatal(result, "Unable to parse sc \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_class_hfsc_set_rsc(tc, curve);
      ++configured;
      break;
    }
    case 0x102: {
      uint curve[3];
      int result = FUN_00010000(optarg, curve);
      if (result < 0) {
        nl_cli_fatal(result, "Unable to parse sc \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_class_hfsc_set_fsc(tc, curve);
      ++configured;
      break;
    }
    case 0x103: {
      uint curve[3];
      int result = FUN_00010000(optarg, curve);
      if (result < 0) {
        nl_cli_fatal(result, "Unable to parse sc \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_class_hfsc_set_rsc(tc, curve);
      rtnl_class_hfsc_set_fsc(tc, curve);
      ++configured;
      break;
    }
    case 0x104: {
      uint curve[3];
      int result = FUN_00010000(optarg, curve);
      if (result < 0) {
        nl_cli_fatal(result, "Unable to parse sc \"%s\": Invalid format.", optarg);
        return;
      }
      rtnl_class_hfsc_set_usc(tc, curve);
      ++configured;
      break;
    }
    default:
      break;
    }
  }
}
