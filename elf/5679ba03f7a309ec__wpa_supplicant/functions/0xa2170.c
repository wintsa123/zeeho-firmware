// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003893c，操作全局量 LAB_000a0ee2_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2170
// 地址：0xa2170
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a2170(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;

  *(undefined1 *)(param_1 + 0x231) = 3;
  param_1[0x22f] = 1;
  local_18 = 0xa0e5d;
  local_14 = &LAB_000a0ee2_1;
  uStack_20 = 0;
  piVar2 = *(int **)(param_1[2] + 0x5d4);
  local_1c = param_1;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    local_28 = (int)(piVar2 + 9);
    iStack_24 = (int)(piVar2 + 1);
    iVar1 = FUN_0003893c(*(undefined4 *)(*(int *)*param_1 + 0x40),&local_28);
    if (iVar1 < 0) break;
    piVar2 = (int *)*piVar2;
  }
  return 0xffffffff;
}
