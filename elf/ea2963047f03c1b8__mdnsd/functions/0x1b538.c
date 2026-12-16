// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00019928，使用字符串 "Initiating"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001b538
// 地址：0x1b538
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001b538(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  *(undefined4 *)(param_1 + 0x2170) = param_2;
  piVar2 = (int *)(param_1 + 0x2170);
  uVar5 = param_1;
  while (piVar1 = (int *)*piVar2, piVar1 != (int *)0x0) {
    if (DAT_0007ad18 != 0) {
      uVar4 = (uint)*(byte *)(piVar1 + 1);
      pcVar3 = "Initiating  ";
      if (uVar4 == 1) {
        pcVar3 = "Accelerating";
      }
      param_2 = FUN_00034170(piVar1 + 1,piVar1[9] + 4,param_1 + 0x2f,"Accelerating",uVar5,param_2,
                             param_3);
      FUN_0003cd9c(3,"DeregLoop: %s deregistration for %p %02X %s",pcVar3,piVar1);
      uVar5 = uVar4;
    }
    if ((char)piVar1[1] == '\x01') {
      if (1 < *(byte *)((int)piVar1 + 0x87)) {
        *(undefined1 *)((int)piVar1 + 0x87) = 1;
        piVar1[0x30] = *(int *)(param_1 + 0x234) - piVar1[0x2f];
      }
    }
    else {
      FUN_00019928(param_1,piVar1,1);
    }
    if ((int *)*piVar2 == piVar1) {
      *piVar2 = *piVar1;
    }
  }
  return;
}
