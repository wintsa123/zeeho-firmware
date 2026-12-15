// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00069780，操作全局量 LAB_0006a2ea_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b780
// 地址：0x6b780
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b780(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined1 *local_14;

  *(undefined1 *)(param_1 + 0x245) = 3;
  param_1[0x243] = 1;
  local_18 = 0x6a1fd;
  local_14 = &LAB_0006a2ea_1;
  uStack_20 = 0;
  piVar2 = *(int **)(param_1[2] + 0x50c);
  local_1c = param_1;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    local_28 = (int)(piVar2 + 9);
    iStack_24 = (int)(piVar2 + 1);
    iVar1 = FUN_00069780(*(undefined4 *)(*(int *)*param_1 + 0x44),&local_28);
    if (iVar1 < 0) break;
    piVar2 = (int *)*piVar2;
  }
  return 0xffffffff;
}
