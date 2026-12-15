// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、__dynamic_cast、FUN_000239d8、FUN_000226ee，使用字符串 "StateMachine"，并访问全局量 DAT_0002860d，根据条件分支处理。
// 名称：FUN_00023b84
// 地址：0x23b84
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00023b84(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [52];

  FUN_000226a0(auStack_44,"StateMachine",&DAT_0002860d,1);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = __dynamic_cast(*(int *)(param_1 + 0xc),&DAT_0003e040,&DAT_0003fcac,0);
    if (iVar1 != 0) {
      FUN_000239d8();
    }
  }
  FUN_000226ee(auStack_44);
  return;
}
