// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bffc、FUN_0009e662、FUN_0009e05c、FUN_0009e044、FUN_0009e398，操作全局量 DAT_000d9c2c、DAT_000d9d98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084010
// 地址：0x84010
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00084010(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  piVar2 = *(int **)(param_1 + 8);
  FUN_0009bffc(auStack_a8);
  FUN_0009e662(2,auStack_a8,auStack_128);
  FUN_0009e05c(&DAT_000d9c2c);
  while( true ) {
    if (*(int *)(DAT_000d9d98 + *piVar2 * 4) == 0) break;
    FUN_0009e044(*piVar2 * 0x30 + DAT_000d9d94,&DAT_000d9c2c);
  }
  piVar2[0x2a] = 2;
  uVar1 = (*param_2)(piVar2 + 0x2a,param_3);
  FUN_0009e398(&DAT_000d9c2c);
  FUN_0009e662(2,auStack_128,0);
  FUN_0009deae(*piVar2 * 0x30 + DAT_000d9d94);
  return uVar1;
}
