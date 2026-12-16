// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000975d8、FUN_000986b4、FUN_000986bc、FUN_000974ac，使用字符串 "not a symlink"，根据条件分支处理，返回处理结果。
// 名称：FUN_00080c30
// 地址：0x80c30
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00080c30(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  iVar1 = FUN_000975d8();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 == 0x16) {
      pcVar3 = "not a symlink";
    }
    else {
      pcVar3 = (char *)FUN_000986bc();
    }
    FUN_000974ac("%s: cannot read link: %s",param_1,pcVar3);
  }
  return iVar1;
}
