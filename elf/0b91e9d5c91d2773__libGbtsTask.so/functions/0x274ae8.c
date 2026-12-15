// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SIG_SignalCreate、__stack_chk_fail、SIGH_SignalSend，根据条件分支处理。
// 名称：FUN_00274ae8
// 地址：0x274ae8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00274ae8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined2 param_5,
                 ushort param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)param_6;
  if (param_3 == 1) {
    uVar3 = 2;
    param_5 = 0;
    uVar4 = 4;
  }
  else if (param_3 == 2) {
    uVar3 = 3;
    uVar4 = 6;
    uVar2 = param_4;
  }
  else {
    param_5 = 0;
    uVar3 = 1;
    uVar4 = 2;
    uVar2 = 0;
  }
  uVar3 = SIG_SignalCreate(param_4,uVar4,1,param_2,uVar3,param_3,uVar2,param_5);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,uVar3);
  }
  SIGH_SignalSend(param_1);
  return;
}
