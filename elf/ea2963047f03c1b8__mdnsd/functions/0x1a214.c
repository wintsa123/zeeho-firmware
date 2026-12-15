// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00019928，使用字符串 "ScheduleWakeupForList: Scheduling wakeup pack…"，并访问全局量 LAB_0001a228，根据条件分支处理。
// 名称：FUN_0001a214
// 地址：0x1a214
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001a214(int param_1,int param_2,short *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x2170);
LAB_0001a228:
  piVar2 = (int *)*piVar3;
  if (piVar2 == (int *)0x0) {
    return;
  }
  if ((((piVar2[7] == param_2) && ((char)piVar2[1] != '\x01')) &&
      (*(short *)((int)piVar2 + 0x4e) == *param_3)) &&
     (((short)piVar2[0x14] == param_3[1] && (*(short *)((int)piVar2 + 0x52) == param_3[2]))))
  goto code_r0x0001a25a;
  goto LAB_0001a288;
code_r0x0001a25a:
  if (DAT_0007ad18 != 0) {
    uVar1 = FUN_00034170(piVar2 + 1,piVar2[9] + 4,param_1 + 0x2f,DAT_0007ad18,param_4);
    FUN_0003cd9c(3,"ScheduleWakeupForList: Scheduling wakeup packets for %s",uVar1);
  }
  FUN_00019928(param_1,piVar2,0);
  if (piVar2 == (int *)*piVar3) {
LAB_0001a288:
    *piVar3 = *piVar2;
  }
  goto LAB_0001a228;
}
