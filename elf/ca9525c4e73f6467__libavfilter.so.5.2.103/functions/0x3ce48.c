// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x123、0x124、0x128，返回处理结果。
// 名称：FUN_0003ce48
// 地址：0x3ce48
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ce48(undefined1 *param_1,int param_2)

{
  if (param_2 < 0x53) {
    if (1 < param_2) {
      switch(param_2) {
      case 2:
      case 0x1c:
      case 0x29:
      case 0x2a:
        goto switchD_0003ce68_caseD_2;
      case 3:
      case 0x1e:
      case 0x43:
      case 0x44:
        goto switchD_0003ce68_caseD_3;
      case 0x1b:
        goto switchD_0003ce68_caseD_1b;
      case 0x1d:
        goto switchD_0003ce68_caseD_1d;
      case 0x52:
        goto switchD_0003ce68_caseD_52;
      }
    }
  }
  else {
    switch(param_2) {
    case 0x123:
    case 0x124:
    case 0x128:
switchD_0003ce68_caseD_2:
      *param_1 = 0;
      param_1[1] = 1;
      param_1[3] = 3;
      param_1[2] = 2;
      return 0;
    case 0x125:
    case 0x126:
    case 0x12a:
switchD_0003ce68_caseD_3:
      param_1[2] = 0;
      param_1[1] = 1;
      param_1[3] = 3;
      *param_1 = 2;
      return 0;
    case 0x127:
switchD_0003ce68_caseD_1b:
      param_1[3] = 0;
      *param_1 = 1;
      param_1[2] = 3;
      param_1[1] = 2;
      return 0;
    case 0x129:
switchD_0003ce68_caseD_1d:
      param_1[3] = 0;
      param_1[2] = 1;
      *param_1 = 3;
      param_1[1] = 2;
      return 0;
    case 0x13d:
switchD_0003ce68_caseD_52:
      param_1[1] = 0;
      param_1[2] = 1;
      param_1[3] = 3;
      *param_1 = 2;
      return 0;
    }
  }
  return 0xffffffea;
}
