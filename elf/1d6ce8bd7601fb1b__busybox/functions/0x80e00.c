// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000971dc、FUN_00097726，使用字符串 "write error"，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00080e00
// 地址：0x80e00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080e00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_3 == 0) || (iVar1 = FUN_000971dc(), param_3 == iVar1)) {
                    /* WARNING: Could not recover jumptable at 0x00080e1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  pcVar2 = (char *)(~(iVar1 >> 0x20) & 0xab86a);
  if (iVar1 < 0) {
    pcVar2 = "write error";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar2);
}
