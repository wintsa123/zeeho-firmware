// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、__dynamic_cast、FUN_000232f4、FUN_00023080、FUN_000226ee，使用字符串 "StateMachine"，并访问全局量 DAT_0003e040，根据条件分支处理。
// 名称：FUN_00023390
// 地址：0x23390
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00023390(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_80 [52];
  undefined1 auStack_4c [52];

  FUN_000226a0(auStack_80,"StateMachine","deferMessage",1);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = __dynamic_cast(*(int *)(param_1 + 0xc),&DAT_0003e040,&DAT_0003fcac,0);
    if (iVar1 != 0) {
      FUN_000226a0(auStack_4c,"SmHandler","deferMessage",1);
      iVar2 = *(int *)(iVar1 + 0xd0);
      if (iVar2 == *(int *)(iVar1 + 0xd4)) {
        FUN_000232f4(iVar1 + 0xcc,iVar2,param_2);
      }
      else {
        FUN_00023080(iVar2,param_2);
        *(int *)(iVar1 + 0xd0) = *(int *)(iVar1 + 0xd0) + 0x1c;
      }
      FUN_000226ee(auStack_4c);
    }
  }
  FUN_000226ee(auStack_80);
  return;
}
