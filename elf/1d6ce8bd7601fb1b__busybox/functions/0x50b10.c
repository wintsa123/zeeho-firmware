// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094e08、FUN_00088c4c、FUN_00094fca、FUN_00094ed0、FUN_00099d62，使用字符串 "glob error %d on \'%s\'"，并访问全局量 LAB_00050b4c，根据条件分支处理。
// 名称：FUN_00050b10
// 地址：0x50b10
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00050b10(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int extraout_r1;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined4 local_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int *piStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int *piStack_2c;

  pcVar10 = param_1;
  while (cVar1 = *pcVar10, cVar1 != '\0') {
    if (cVar1 == '{') {
      pcVar3 = (char *)FUN_00094e08(pcVar10);
      if (pcVar3 == (char *)0x0) break;
      if (*pcVar3 != '}') goto LAB_00050b4c;
      pcVar10 = pcVar3 + 1;
    }
    else {
      if ((cVar1 == '\\') && (pcVar10[1] != '\0')) {
        pcVar10 = pcVar10 + 1;
      }
      pcVar10 = pcVar10 + 1;
    }
  }
LAB_00050bc2:
  piStack_48 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_34 = 0;
  local_3c = 0;
  uStack_30 = 0;
  piStack_38 = piStack_48;
  piStack_2c = piStack_48;
  iVar5 = FUN_00088c4c(param_1,0);
  if (iVar5 == 0) {
    uVar6 = 0;
    if (piStack_48 != (int *)0x0) {
      iVar5 = *piStack_48;
      piVar9 = piStack_48;
      while (iVar5 != 0) {
        FUN_00094fca(param_2,*piVar9);
        uVar11 = FUN_00094ed0(param_2,param_3);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        param_3 = (undefined4)uVar11;
        piVar9 = piVar9 + 1;
        iVar5 = *piVar9;
      }
    }
    FUN_00099d62(&local_4c,uVar6);
    return param_3;
  }
  if (iVar5 == 3) {
    FUN_00099d62(&local_4c,3);
    FUN_000952ae(param_1);
    FUN_00094fca(param_2,param_1);
    uVar6 = FUN_00094ed0(param_2,param_3);
    return uVar6;
  }
  if (iVar5 == 1) {
    FUN_00080c24();
    iVar5 = extraout_r1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("glob error %d on \'%s\'",iVar5,param_1);
LAB_00050b4c:
  while (pcVar4 = (char *)FUN_00094e08(), pcVar4 != (char *)0x0) {
    if (*pcVar4 == '}') {
      iVar5 = FUN_0008b934(pcVar4 + 1);
      FUN_0008b934(param_1);
      uVar6 = FUN_00097610();
      pcVar2 = pcVar10;
      while( true ) {
        pcVar8 = pcVar3;
        uVar7 = FUN_0008f5c0(uVar6,param_1,(int)pcVar10 - (int)param_1);
        uVar7 = FUN_0008f5c0(uVar7,pcVar2 + 1,(int)pcVar8 - (int)(pcVar2 + 1));
        FUN_0009d99a(uVar7,pcVar4 + 1,iVar5 + 1);
        param_3 = FUN_00050b10(uVar6,param_2,param_3);
        if (*pcVar8 == '}') break;
        pcVar3 = (char *)FUN_00094e08(pcVar8);
        pcVar2 = pcVar8;
      }
      FUN_0008603c(uVar6);
      return param_3;
    }
  }
  goto LAB_00050bc2;
}
