// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00051764、FUN_0009ea74、FUN_0008b8ec、FUN_00097622、FUN_0008603c，使用字符串 "/dev/null"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_00055f80
// 地址：0x55f80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055f80(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;

  iVar4 = DAT_000d9a5c;
  iVar6 = *(int *)(DAT_000d9a5c + 0xc);
  *(int *)(DAT_000d9a5c + 0xc) = iVar6 + 1;
  iVar2 = param_3;
  iVar9 = param_1;
  piVar10 = param_2;
  iVar11 = param_3;
  while (DAT_000d91bc != &DAT_000d9ad4) {
    FUN_00051764();
    iVar2 = extraout_r2;
  }
  if (0 < DAT_000d9adc) {
    FUN_0009ea74();
    iVar2 = 0;
    DAT_000d91bc[2] = 0;
  }
  if ((((param_3 == 2) && (param_2 != (int *)0x0)) && (*param_2 == 0)) &&
     (((iVar7 = param_2[3], iVar7 != 0 &&
       (iVar2 = FUN_0008b8ec(*(undefined4 *)(iVar7 + 8),&DAT_000b0b03,iVar2,0,iVar9,piVar10,iVar11),
       iVar2 == 0)) && (*(int *)(iVar7 + 4) == 0)))) {
    uVar1 = FUN_00097622(iVar4 + 0xd0,0x104);
    *(undefined4 *)(iVar4 + 0x1d4) = uVar1;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  iVar2 = DAT_000d9a5c;
  puVar3 = (undefined4 *)(DAT_000d9a5c + 0x1d4);
  puVar8 = (undefined4 *)(DAT_000d9a5c + 0xd0);
  for (puVar5 = puVar8; puVar5 != puVar3; puVar5 = puVar5 + 1) {
    if (((char *)*puVar5 != (char *)0x0) && (*(char *)*puVar5 != '\0')) {
      if (puVar8 == *(undefined4 **)(iVar2 + 0x1d4)) {
        FUN_0008603c();
      }
      *puVar5 = 0;
      if (puVar8 != puVar5) {
        FUN_0005528c((int)puVar5 - (int)puVar8 >> 2);
      }
    }
  }
  *(undefined1 *)(iVar2 + 0xcc) = 0;
  FUN_0005551c();
  DAT_000d9b30 = 0;
  if (param_3 == 2) {
LAB_000560da:
    if (iVar6 != 0) goto LAB_000560e0;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x19) << 0x1e)) {
      if (param_3 == 1) goto LAB_000560b2;
      goto LAB_000560da;
    }
    if (iVar6 != 0) {
      if (param_3 != 1) goto LAB_000560e0;
LAB_000560b2:
      FUN_00053e1c(2);
      FUN_00053e1c(3);
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0009ea74(0);
        iVar2 = FUN_00085074("/dev/null",0);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00055e24("can\'t open \'%s\': %m","/dev/null");
        }
      }
      goto LAB_000560da;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_0009ecdc();
    }
    else {
      uVar1 = **(undefined4 **)(param_1 + 0xc);
    }
    FUN_0009eef4(0,uVar1);
    if (param_3 == 0) {
      FUN_00055f6c(DAT_000d91c0,uVar1);
    }
    FUN_0005528c(0x14);
    FUN_0005528c(0x16);
  }
  if (*(char *)(iVar4 + 0x40) != '\0') {
    FUN_0005528c(2);
    FUN_0005528c(0xf);
  }
  FUN_0005528c(3);
LAB_000560e0:
  iVar4 = DAT_000d9b88;
  if ((((param_2 != (int *)0x0) && (*param_2 == 0)) && (param_2[3] != 0)) &&
     (iVar2 = FUN_0008b8ec(*(undefined4 *)(param_2[3] + 8),"jobs"), iVar2 == 0)) {
    FUN_00055788(iVar4);
    return;
  }
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
    FUN_00055788(iVar4);
  }
  DAT_000d9bb8 = iVar4;
  return;
}
