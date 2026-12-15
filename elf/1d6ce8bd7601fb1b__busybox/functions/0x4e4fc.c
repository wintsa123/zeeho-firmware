// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_00055e24、FUN_000986e0、FUN_000986b4、FUN_0009ea74，使用字符串 "can\'t open \'%s\': %m"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_0004e4fc
// 地址：0x4e4fc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004e4fc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  puVar1 = DAT_000d9a5c;
  iVar6 = *(int *)(DAT_000d9a5c + 0x28);
  *(int *)(DAT_000d9a5c + 0x28) = iVar6 + 1;
  iVar6 = FUN_00085074(param_1,0x80000,puVar1,iVar6 + 1,param_4);
  if (iVar6 < 0) {
    if (-1 < (int)(param_2 << 0x1e)) {
      pcVar2 = "can\'t open \'%s\': %m";
      *DAT_000d9a5c = 0x7f;
      iVar6 = param_1;
LAB_0004e526:
                    /* WARNING: Subroutine does not return */
      FUN_00055e24(pcVar2,iVar6);
    }
    goto LAB_0004e586;
  }
  if (iVar6 < 10) {
    iVar3 = FUN_000986e0(iVar6,0x406,10);
    if (iVar3 < 0) {
      piVar4 = (int *)FUN_000986b4();
      if (*piVar4 == 9) goto LAB_0004e554;
      if (*piVar4 != 0) {
        pcVar2 = "%d: %m";
        goto LAB_0004e526;
      }
    }
    FUN_0009ea74(iVar6);
  }
  else {
    iVar3 = iVar6;
  }
LAB_0004e554:
  iVar6 = iVar3;
  if ((param_2 & 1) != 0) {
    FUN_0004e248();
    *(undefined4 *)(DAT_000d91bc + 0x18) = 0;
  }
  iVar3 = DAT_000d91bc;
  piVar4 = (int *)(DAT_000d91bc + 0x18);
  *(int *)(DAT_000d91bc + 8) = iVar6;
  if (*piVar4 == 0) {
    uVar5 = FUN_00097610(0x400);
    *(undefined4 *)(iVar3 + 0x18) = uVar5;
  }
  iVar3 = DAT_000d91bc;
  *(undefined4 *)(DAT_000d91bc + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 4) = 1;
LAB_0004e586:
  FUN_0005551c();
  return iVar6;
}
