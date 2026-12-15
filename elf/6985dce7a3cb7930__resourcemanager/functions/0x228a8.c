// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、__dynamic_cast、FUN_00022868、FUN_000226ee，使用字符串 "StateMachine"，并访问全局量 DAT_0003e040，根据条件分支处理。
// 名称：FUN_000228a8
// 地址：0x228a8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000228a8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_4c [56];

  FUN_000226a0(auStack_4c,"StateMachine","getCurrentState",1);
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar1 = __dynamic_cast(*(int *)(param_2 + 0xc),&DAT_0003e040,&DAT_0003fcac,0);
    if (iVar1 != 0) {
      FUN_00022868(param_1,iVar1);
      goto LAB_000228f2;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_000228f2:
  FUN_000226ee(auStack_4c);
  return param_1;
}
