// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030fde、FUN_0003cd9c、FUN_00039170、FUN_0001b80c、free，使用字符串 "udsserver_automatic_browse_domain_changed ERR…"，并访问全局量 DAT_0007ace0，根据条件分支处理。
// 名称：FUN_0003928c
// 地址：0x3928c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003928c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *extraout_r2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  piVar4 = (int *)DAT_0007ace0;
LAB_000392a0:
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (((piVar4[0x21] == 0x39499) &&
      (piVar3 = (int *)(uint)*(byte *)(piVar4 + 0x25), piVar3 != (int *)0x0)) &&
     ((piVar2 = *(int **)(param_1 + 4), piVar2 == (int *)0x0 ||
      ((piVar3 = (int *)piVar4[0xe], piVar3 < (int *)0x1f5 || (piVar2 == piVar3)))))) {
    iVar6 = param_1 + 8;
    piVar5 = piVar4 + 0x66;
    while (*piVar5 != 0) {
      iVar1 = FUN_00030fde(*piVar5 + 4,iVar6,piVar2,piVar3,param_4);
      piVar3 = (int *)*piVar5;
      if (iVar1 != 0) {
        if (param_2 != 0) {
          if (piVar3 != (int *)0x0) goto LAB_000392f0;
          goto LAB_000392e8;
        }
        if (piVar3 == (int *)0x0) goto LAB_000392fa;
        piVar3 = (int *)DAT_00084e70;
        goto LAB_0003930a;
      }
      piVar2 = extraout_r2;
      piVar5 = piVar3;
    }
    if (param_2 == 0) {
LAB_000392fa:
      FUN_0003cd9c(0,"udsserver_automatic_browse_domain_changed ERROR %##s not found",iVar6);
    }
    else {
LAB_000392e8:
      FUN_00039170(piVar4,iVar6);
    }
  }
  goto LAB_000392f0;
LAB_0003930a:
  if (piVar3 == (int *)0x0) goto code_r0x0003930c;
  if ((((piVar3[1] == 0) || ((uint)piVar4[0xe] < 0x1f5)) || (piVar3[1] == piVar4[0xe])) &&
     (iVar1 = FUN_00030fde(iVar6,piVar3 + 2), iVar1 != 0)) goto LAB_000392f0;
  piVar3 = (int *)*piVar3;
  goto LAB_0003930a;
code_r0x0003930c:
  piVar3 = (int *)*piVar5;
  *piVar5 = *piVar3;
  FUN_0001b80c(&DAT_0007ad20,piVar3 + 0x41);
  free(piVar3);
LAB_000392f0:
  piVar4 = (int *)*piVar4;
  goto LAB_000392a0;
}
