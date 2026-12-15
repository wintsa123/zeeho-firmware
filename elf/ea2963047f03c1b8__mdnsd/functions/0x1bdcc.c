// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00014e26、FUN_00031a66、FUN_000310a8、memcpy、FUN_00033258，使用字符串 "mDNS_AddRecordToService"，并访问全局量 LAB_0001be92，根据条件分支处理。
// 名称：FUN_0001bdcc
// 地址：0x1bdcc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001bdcc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  short sVar1;
  undefined4 uVar2;
  size_t __n;
  undefined4 *extraout_r2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  uVar2 = FUN_00014e26(*(undefined4 *)(param_2 + 0x3c0),param_6);
  *extraout_r2 = 0;
  FUN_00031a66(extraout_r2 + 2,param_4,*(undefined4 *)(param_2 + 0x3c0),
               *(undefined2 *)((int)extraout_r2 + 0xe),param_5,2,uVar2,0x1c011,param_2);
  __n = FUN_000310a8(*(int *)(param_2 + 0x748),*(int *)(param_2 + 0x748) + 0x100);
  if (__n < 0x101) {
    memcpy((void *)(param_3 + 0x180),*(void **)(param_2 + 0x748),__n);
  }
  else {
    *(undefined1 *)(param_3 + 0x180) = 0;
  }
  FUN_00033258(param_1,"mDNS_AddRecordToService");
  sVar1 = *(short *)(param_3 + 0xe);
  if (sVar1 == 0x10) {
    if ((*(byte *)(param_2 + 0xab0) & 0x32) == 0) {
LAB_0001be92:
      for (piVar5 = *(int **)(param_2 + 0xc); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        if ((*(short *)((int)piVar5 + 0xe) == sVar1) && ((*(byte *)(piVar5 + 3) & 0x32) != 0)) {
          iVar4 = (int)(piVar5 + 3);
          goto LAB_0001be48;
        }
      }
      goto LAB_0001be96;
    }
    iVar4 = param_2 + 0xab0;
  }
  else {
    if ((sVar1 != 0x21) || ((*(byte *)(param_2 + 0x72c) & 0x32) == 0)) goto LAB_0001be92;
    iVar4 = param_2 + 0x72c;
  }
LAB_0001be48:
  iVar7 = *(int *)(param_3 + 0x14);
  iVar8 = *(int *)(iVar4 + 8);
  if (iVar7 != iVar8) {
    uVar2 = FUN_00034170(param_3 + 0xc,*(int *)(param_3 + 0x2c) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_AddRecordToService: Correcting TTL from %4d to %4d for %s",iVar7,iVar8,
                 uVar2);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(iVar4 + 8);
  }
LAB_0001be96:
  piVar5 = *(int **)(param_2 + 0xc);
  piVar6 = (int *)(param_2 + 0xc);
  while (piVar3 = piVar5, piVar3 != (int *)0x0) {
    piVar6 = piVar3;
    piVar5 = (int *)*piVar3;
  }
  *(int *)(param_3 + 0x40) = param_2 + 0x728;
  iVar4 = FUN_00018e04(param_1,extraout_r2 + 2);
  if (iVar4 == 0) {
    *piVar6 = param_3;
  }
  FUN_0003330c(param_1,"mDNS_AddRecordToService");
  return iVar4;
}
