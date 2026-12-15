// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f650、FUN_00022c5c，根据条件分支处理。
// 名称：FUN_00020a2a
// 地址：0x20a2a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020a2a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;

  uVar2 = param_2;
  iStack_18 = param_3;
  uStack_14 = param_4;
  if (param_3 < 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = &iStack_18;
    FUN_0002f650(piVar1);
  }
  FUN_00022c5c(param_1,param_2,piVar1,0,0,uVar2);
  return;
}
