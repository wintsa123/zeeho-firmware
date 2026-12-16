// 功能：按当前小程序名查找帮助文本，输出用法后走统一退出路径。
// 名称：FUN_000812cc
// 地址：0x812cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000812cc(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  pcVar2 = (char *)FUN_000808e0();
  iVar3 = FUN_000804d0(DAT_000d9a58);
  if (-1 < iVar3) {
    for (; pcVar4 = pcVar2, iVar3 != 0; iVar3 = iVar3 + -1) {
      do {
        pcVar2 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar2;
      } while (cVar1 != '\0');
    }
    FUN_00097208("BusyBox v1.29.3 (2026-08-11 15:25:46 CST)");
    FUN_00097208(" multi-call binary.\n");
    if (*pcVar2 == '\b') {
      pcVar2 = "\nNo help available.\n\n";
    }
    else {
      FUN_00097208("\nUsage: ");
      FUN_00097208(DAT_000d9a58);
      FUN_00097208(&LAB_000c5d0c_1);
      FUN_00097208(pcVar2);
      pcVar2 = "\n";
    }
    FUN_00097208(pcVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00080764();
}
