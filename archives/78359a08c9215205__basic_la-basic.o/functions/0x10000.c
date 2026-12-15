// 功能：解析 basic 分类器的目标句柄及扩展匹配表达式，句柄转换失败时上报参数错误，帮助路径打印一次并退出。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：basic_la-basic.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 basic.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "target", 1, NULL, 't' },
    { "ematch", 1, NULL, 'e' },
    { NULL, 0, NULL, 0 }
  };
  // 原调用点后没有正常续段，按 nl_cli_fatal 终止当前路径。

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "ht:e:", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-cls-add [...] basic [OPTIONS]...\n\nOPTIONS\n -h, --help                Show this help text.\n -t, --target=ID           Target class to send matching packets to\n -e, --ematch=EXPR         Ematch expression\n\nEXAMPLE    # Create a \"catch-all\" classifier, attached to \"q_root\", classyfing\n    # all not yet classified packets to class \"c_default\"\n    nl-cls-add --dev=eth0 --parent=q_root basic --target=c_default");
      exit(0);
    case 't': {
      uint handle;
      int result = rtnl_tc_str2handle(optarg, &handle);
      if (result < 0) {
        nl_cli_fatal(result, "Unable to parse target \"%s\":", optarg, nl_geterror(result));
        return;
      }
      rtnl_basic_set_target(tc, handle);
      break;
    }
    case 'e':
      rtnl_basic_set_ematch(tc, nl_cli_cls_parse_ematch(tc, optarg));
      break;
    default:
      break;
    }
  }
}
