// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003056c、FUN_0002444c、FUN_00024334、FUN_0002f4dc、FUN_000243b0，使用字符串 "You can\'t recurse into an empty array or off…"，并访问全局量 DAT_00058cc8，按多分支选择处理路径。
// 名称：FUN_000247b0
// 地址：0x247b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000247b0(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0003056c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  switch(iVar1) {
  case 0x61:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_0002444c(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_00058cc8;
      return;
    }
    FUN_00024334(param_2,param_1);
    *(undefined **)(param_2 + 0x14) = &DAT_00058cb0;
    return;
  default:
    if (iVar1 == 0) {
      FUN_0002f4dc("You can\'t recurse into an empty array or off the end of a message body\n");
    }
    break;
  case 0x65:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_000243b0(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_00058cf8;
      return;
    }
    FUN_00024378(param_2,param_1);
    *(undefined **)(param_2 + 0x14) = &DAT_00058d10;
    return;
  case 0x72:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_000243b0(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_00058ce0;
      return;
    }
    FUN_00024378(param_2,param_1);
    *(undefined **)(param_2 + 0x14) = &DAT_00058d28;
    return;
  case 0x76:
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0) {
      FUN_000243f0(param_2,param_1);
      *(undefined **)(param_2 + 0x14) = &DAT_00058d40;
      return;
    }
  }
  (*pcRam0000000c)(param_2,param_1);
  *(undefined4 *)(param_2 + 0x14) = 0;
  return;
}
