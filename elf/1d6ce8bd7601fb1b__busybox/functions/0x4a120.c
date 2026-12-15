// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_0009e7f4、FUN_0009d060、FUN_0009d046、FUN_00049fd0，使用字符串 "%s %s "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0004a120
// 地址：0x4a120
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004a120(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined4 local_40;
  undefined1 auStack_3c [24];

  if (((((param_3 < 0x10) || (*(char *)(param_2 + 3) != ' ')) || (*(char *)(param_2 + 6) != ' ')) ||
      ((*(char *)(param_2 + 9) != ':' || (*(char *)(param_2 + 0xc) != ':')))) ||
     (*(char *)(param_2 + 0xf) != ' ')) {
    FUN_0009e9e4(&local_40);
    iVar2 = FUN_0009e7f4(&local_40);
    iVar4 = param_2;
    param_2 = iVar2 + 4;
  }
  else {
    local_40 = 0;
    iVar4 = param_2 + 0x10;
  }
  *(undefined1 *)(param_2 + 0xf) = 0;
  if ((DAT_000d9a98 & 0x1000) == 0) {
    if ((int)(DAT_000d9a98 << 0x1b) < 0) {
      FUN_0009d060(DAT_000d9a80 + 0x45c,"%s %s\n",param_2,iVar4);
    }
    else {
      for (piVar6 = &DAT_000a358c; *piVar6 != 0; piVar6 = piVar6 + 2) {
        if ((param_1 & 0x3f8) == piVar6[1]) {
          piVar8 = &DAT_000a3524;
          goto LAB_0004a250;
        }
      }
LAB_0004a216:
      FUN_0009d046(auStack_3c,0x14,&DAT_000b4b0e,param_1);
LAB_0004a224:
      FUN_0009d060(DAT_000d9a80 + 0x45c,"%s %.64s %s %s\n",param_2,
                   *(undefined4 *)(DAT_000d9a80 + 0x58),auStack_3c,iVar4);
    }
    iVar4 = DAT_000d9a80;
    bVar11 = false;
    iVar2 = DAT_000d9a80 + 0x45c;
    for (iVar9 = *(int *)(DAT_000d9a80 + 0x44); iVar1 = DAT_000d9a80, iVar9 != 0;
        iVar9 = *(int *)(iVar9 + 0x1c)) {
      if ((1 << (param_1 & 7) & 0xffU & (uint)*(byte *)(iVar9 + ((param_1 & 0x3ff) >> 3))) != 0) {
        bVar11 = true;
        FUN_00049fd0(local_40,iVar2,*(undefined4 *)(iVar9 + 0x18));
      }
    }
    if ((!bVar11) && ((int)(param_1 & 7) < *(int *)(iVar4 + 0x14))) {
      iVar2 = iVar4 + 0x45c;
      if (((int)(DAT_000d9a98 << 0x16) < 0) && (*(int *)(iVar4 + 0x54) != 0)) {
        iVar4 = FUN_000987fc(*(undefined4 *)(DAT_000d9a80 + 0x24),DAT_000d9a80 + 0x32,3);
        if (iVar4 == -1) {
          pcVar5 = "SMwdn";
        }
        else {
          iVar4 = FUN_0008b934(iVar2);
          iVar4 = iVar4 + 1;
          while( true ) {
            piVar6 = *(int **)(iVar1 + 0x54);
            iVar7 = piVar6[1];
            iVar9 = (int)piVar6 + iVar7 + 8;
            if (iVar7 + iVar4 < *piVar6) break;
            iVar7 = *piVar6 - iVar7;
            iVar4 = iVar4 - iVar7;
            FUN_0009d99a(iVar9,iVar2,iVar7);
            *(undefined4 *)(*(int *)(iVar1 + 0x54) + 4) = 0;
            iVar2 = iVar2 + iVar7;
          }
          FUN_0009d99a(iVar9,iVar2,iVar4);
          uVar3 = *(undefined4 *)(iVar1 + 0x24);
          *(int *)(*(int *)(iVar1 + 0x54) + 4) = iVar7 + iVar4;
          iVar4 = FUN_000987fc(uVar3,iVar1 + 0x2c,1);
          if (iVar4 != -1) {
            return;
          }
          pcVar5 = "SMwup";
        }
                    /* WARNING: Subroutine does not return */
        FUN_00097726(pcVar5);
      }
      FUN_00049fd0(local_40,iVar2,iVar4);
    }
  }
  else {
    iVar2 = DAT_000d9a80 + 0x45c;
    uVar10 = *(undefined4 *)(DAT_000d9a80 + 0x48);
    uVar3 = FUN_0009d060(iVar2,"<%d>%s\n",*(uint *)(DAT_000d9a80 + 0x4c) & param_1,iVar4);
    FUN_000971dc(uVar10,iVar2,uVar3);
  }
  return;
LAB_0004a250:
  if (*piVar8 == 0) goto LAB_0004a216;
  if ((param_1 & 7) == piVar8[1]) {
    FUN_0009d046(auStack_3c,0x14,"%s.%s",*piVar6,*piVar8);
    goto LAB_0004a224;
  }
  piVar8 = piVar8 + 2;
  goto LAB_0004a250;
}
