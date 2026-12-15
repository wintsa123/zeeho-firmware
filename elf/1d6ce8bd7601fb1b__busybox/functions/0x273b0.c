// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c602、FUN_000900e4、FUN_0009ea74、FUN_0009f054、FUN_0008603c，使用字符串 "Hunk %d FAILED %ld/%ld. "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000273b0
// 地址：0x273b0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000273b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 8) != 0) {
    FUN_0009c602(2,"Hunk %d FAILED %ld/%ld.\n",*(undefined4 *)(DAT_000d9a80 + 0x28),
                 *(undefined4 *)(DAT_000d9a80 + 0xc),*(undefined4 *)(DAT_000d9a80 + 0x14),param_2,
                 param_3);
    *(undefined4 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0x24) = 2;
    **(undefined4 **)(*(int *)(iVar1 + 8) + 4) = 0;
    FUN_000900e4();
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_0009ea74(*(undefined4 *)(iVar1 + 0x2c));
    FUN_0009ea74(*(undefined4 *)(iVar1 + 0x30));
    if (**(char **)(iVar1 + 0x34) != '\0') {
      FUN_0009f054();
      FUN_0008603c(*(undefined4 *)(iVar1 + 0x34));
    }
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  return;
}
