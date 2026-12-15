// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_0001c784、FUN_000986b4、FUN_0001fe04、FUN_0001fe98，使用字符串 "can\'t read user input"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0002105c
// 地址：0x2105c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002105c(void)

{
  int iVar1;
  int *piVar2;

  FUN_00097222();
  do {
    iVar1 = FUN_0001c784(0,DAT_000d9a80 + 0x350,0xffffffff);
    if (iVar1 != -1) {
      return;
    }
    piVar2 = (int *)FUN_000986b4();
  } while (*piVar2 == 0xb);
  FUN_0001fe04();
  FUN_0001fe98();
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("can\'t read user input");
}
