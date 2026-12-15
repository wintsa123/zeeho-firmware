// 功能：处理 plug 的字节上限、开始缓冲、释放一批和持续释放，只有 limit 从 optarg 读取参数。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：plug_la-plug.o
// 反编译器：Thumb 指令与同包 ELF 对照，手工还原伪 C

// 归档未保留外部重定位。符号按同包 plug.so 的选项表、分支与调用位置推定。
void FUN_00010000(void *tc, int argc, char **argv)
{
  static const struct option options[] = {
    { "help", 0, NULL, 'h' },
    { "limit", 1, NULL, 0x101 },
    { "buffer", 0, NULL, 0x102 },
    { "release-one", 0, NULL, 0x103 },
    { "release-indefinite", 0, NULL, 0x104 },
    { NULL, 0, NULL, 0 }
  };

  for (;;) {
    int index = 0;
    switch (getopt_long(argc, argv, "h", options, &index)) {
    case -1:
      return;
    case 'h':
      puts("Usage: nl-qdisc-add [...] plug [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit               Maximum queue length in bytes.\n     --buffer              create a new buffer(plug) and queue incoming traffic into it.\n     --release-one         release traffic from previous buffer.\n     --release-indefinite  stop buffering and release all (buffered and new) packets.\n\nEXAMPLE    # Attach plug qdisc with 32KB queue size to ifb0\n    nl-qdisc-add --dev=ifb0 --parent=root plug --limit=32768\n    # Plug network traffic arriving at ifb0\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # Unplug traffic arriving at ifb0 indefinitely\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-indefinite\n\n    # If operating in output buffering mode:\n    # at time t=t0, create a new output buffer b0 to hold network output\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n\n    # at time t=t1, take a checkpoint c0, create a new output buffer b1\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # at time t=t1+r, after c0 is committed, release b0\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-one\n\n    # at time t=t2, take a checkpoint c1, create a new output buffer b2\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # at time t=t2+r, after c1 is committed, release b1\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-one");
      return;
    case 0x101:
      rtnl_qdisc_plug_set_limit(tc, nl_cli_parse_u32(optarg));
      break;
    case 0x102:
      rtnl_qdisc_plug_buffer(tc);
      break;
    case 0x103:
      rtnl_qdisc_plug_release_one(tc);
      break;
    case 0x104:
      rtnl_qdisc_plug_release_indefinite(tc);
      break;
    default:
      break;
    }
  }
}
