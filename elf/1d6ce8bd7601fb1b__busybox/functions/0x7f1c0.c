// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed02、FUN_000911d4、FUN_00097546、FUN_000812b4、FUN_0009eca4，使用字符串 "mplc:s:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0007f1c0
// 地址：0x7f1c0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007f1c0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int extraout_r1;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [64];

  local_50 = 0;
  local_4c = 0;
  iVar1 = FUN_0009ed02();
  uVar2 = FUN_000911d4(param_2,"mplc:s:",&local_50,&local_4c);
  puVar10 = (undefined4 *)(param_2 + DAT_000d91f4 * 4);
  pcVar9 = *(char **)(param_2 + DAT_000d91f4 * 4);
  if (((pcVar9 != (char *)0x0) && (*pcVar9 == '-')) && (pcVar9[1] == '\0')) {
    uVar2 = uVar2 | 4;
    puVar10 = puVar10 + 1;
  }
  pcVar9 = (char *)*puVar10;
  if (pcVar9 == (char *)0x0) goto LAB_0007f2b8;
  puVar10 = puVar10 + 1;
  do {
    puVar3 = (undefined *)FUN_00097546(0);
    if (puVar3 == (undefined *)0x0) {
      puVar3 = &DAT_000a7489;
    }
    uVar4 = FUN_000812b4(puVar3);
    iVar5 = FUN_0009eca4(auStack_48,0x40);
    if (iVar5 == 0) {
      puVar7 = auStack_48;
    }
    else {
      puVar6 = (undefined4 *)FUN_00096ec2(iVar1);
      if (puVar6 == (undefined4 *)0x0) {
        puVar7 = &DAT_000a750b;
      }
      else {
        puVar7 = (undefined1 *)FUN_00097514(*puVar6);
      }
    }
    FUN_000869d8(DAT_000d9a58,0,0x20);
    iVar5 = FUN_00025240(pcVar9);
    if ((iVar1 != 0) && (iVar8 = FUN_000913c2(iVar5,0,"Password: "), iVar8 < 1)) {
      FUN_00098be8(5,"%c %s %s:%s",0x2d,uVar4,puVar7,pcVar9);
      FUN_0008ffcc();
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("incorrect password");
    }
    uVar11 = uVar2 & 3;
    FUN_00098be8(5,"%c %s %s:%s",0x2b,uVar4,puVar7,pcVar9);
    if ((local_4c == 0) && ((uVar11 == 0 || (local_4c = FUN_00084db4("SHELL"), local_4c == 0)))) {
LAB_0007f2fa:
      local_4c = *(int *)(iVar5 + 0x18);
    }
    else if ((iVar1 != 0) && (iVar1 = *(int *)(iVar5 + 0x18), iVar1 != 0)) {
      do {
        iVar8 = FUN_00085230();
        if (iVar8 == 0) {
          FUN_000974ac("using restricted shell");
          goto LAB_0007f2fa;
        }
        iVar8 = FUN_0008b8ec(iVar8,iVar1);
      } while (iVar8 != 0);
      if (local_4c == 0) goto LAB_0007f2fa;
    }
    FUN_000251a4(iVar5);
    uVar2 = uVar2 & 4;
    iVar8 = extraout_r1;
    if (uVar2 == 0) {
      iVar8 = 0x10;
    }
    if (uVar2 != 0) {
      iVar8 = 0;
    }
    FUN_0001b978(local_4c,iVar8 + (uint)(uVar11 == 0) + (uVar2 >> 2) * 2,iVar5);
    if (local_50 != 0) {
      puVar10[-1] = local_50;
      puVar10 = puVar10 + -2;
      *puVar10 = &DAT_000c69a3;
    }
    FUN_0001c1b4(local_4c,uVar2,puVar10);
LAB_0007f2b8:
    pcVar9 = "root";
  } while( true );
}
