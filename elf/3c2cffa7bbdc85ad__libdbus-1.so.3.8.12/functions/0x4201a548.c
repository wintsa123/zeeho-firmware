// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420197b4、FUN_42019184、FUN_42029b44、FUN_42029b70、FUN_42029b80，操作全局量 LAB_4201a594，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201a548
// 地址：0x4201a548
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201a548(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_420197b4();
  FUN_42019184(param_1);
  FUN_42029b44(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x84) != 0) {
    if (param_2 + 1 == 0) {
      do {
        FUN_42029b70(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10));
      } while (*(int *)(param_1 + 0x84) != 0);
    }
    else {
      FUN_42029b80(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),param_2,
                   param_2 + 1,param_4);
      if (*(int *)(param_1 + 0x84) != 0) {
        uVar1 = 0;
        goto LAB_4201a594;
      }
    }
  }
  uVar1 = 1;
  *(undefined4 *)(param_1 + 0x84) = 1;
LAB_4201a594:
  FUN_42029b54(*(undefined4 *)(param_1 + 0x10));
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4201a530(param_1);
  return uVar1;
}
