// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、__errno_location、fprintf、rtnl_pktloc_put、rtnl_meta_value_put，使用字符串 "DBG<2>%20s:%-4u %s: string destructor "，按多分支选择处理路径。
// 名称：FUN_0004dbd8
// 地址：0x4dbd8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004dbd8(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;

  switch(param_1) {
  case 0x48:
    free((void *)*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: string destructor\n","lib/route/cls/ematch_syntax.y",0x8d,
              "yydestruct");
      *piVar1 = iVar2;
    }
    break;
  case 0x49:
    free((void *)*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: quoted destructor\n","lib/route/cls/ematch_syntax.y",0x8f,
              "yydestruct");
      *piVar1 = iVar2;
    }
    break;
  case 0x51:
    rtnl_pktloc_put(*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: pktloc destructor\n","lib/route/cls/ematch_syntax.y",0x8e,
              "yydestruct");
      *piVar1 = iVar2;
    }
    break;
  case 0x52:
    rtnl_pktloc_put(*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: pktloc destructor\n","lib/route/cls/ematch_syntax.y",0x8e,
              "yydestruct");
      *piVar1 = iVar2;
    }
    break;
  case 0x53:
    rtnl_meta_value_put(*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: meta value destructor\n","lib/route/cls/ematch_syntax.y",
              0x90,"yydestruct");
      *piVar1 = iVar2;
    }
    break;
  case 0x56:
    free((void *)*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: quoted destructor\n","lib/route/cls/ematch_syntax.y",0x8f,
              "yydestruct");
      *piVar1 = iVar2;
    }
    break;
  case 0x57:
    rtnl_pktloc_put(*param_2);
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: pktloc destructor\n","lib/route/cls/ematch_syntax.y",0x8e,
              "yydestruct");
      *piVar1 = iVar2;
    }
  }
  return;
}
