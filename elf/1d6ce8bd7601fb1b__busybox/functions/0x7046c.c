// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007042c、FUN_00070448、FUN_000974ac、FUN_000986b4、FUN_00080764，使用字符串 "getting interface flags"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007046c
// 地址：0x7046c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007046c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_28 [16];
  ushort local_18;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 8) == 0) {
    return;
  }
  FUN_0007042c(auStack_28);
  iVar2 = FUN_00070448(0x8913,auStack_28,"getting interface flags");
  if (-1 < iVar2) {
    if ((int)(short)local_18 << 0x1f < 0) {
      return;
    }
    local_18 = local_18 | 1;
    FUN_000974ac("upping interface");
    iVar2 = FUN_00070448(0x8914,auStack_28,"setting interface flags");
    if (-1 < iVar2) {
      return;
    }
    piVar3 = (int *)FUN_000986b4();
    if ((*piVar3 != 0x13) && (*piVar3 != 99)) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}
