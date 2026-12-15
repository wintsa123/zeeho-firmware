// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump，使用字符串 "unknown"，并访问全局量 DAT_0006fea8，根据条件分支处理。
// 名称：FUN_000432d4
// 地址：0x432d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000432d4(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(ushort *)*param_1 < 8) {
    pcVar1 = *(char **)(&DAT_0006fea8 + (uint)*(ushort *)*param_1 * 8);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "unknown";
    }
  }
  else {
    pcVar1 = "unknown";
  }
  nl_dump(param_2," encap %s ",pcVar1);
  if ((*param_1 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x10), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1[1],param_2);
  return;
}
