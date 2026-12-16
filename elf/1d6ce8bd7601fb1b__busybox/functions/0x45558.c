// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097328、FUN_000974c8，使用字符串 "%s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00045558
// 地址：0x45558
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00045558(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(DAT_000d9a80 + 0xc) != 0) {
    FUN_00097328(DAT_000d9a80 + 0xd4);
    uVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("%s",param_1,param_3,uVar1,param_4);
}
