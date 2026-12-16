// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_000974c8、FUN_0008f540、FUN_000911ba、FUN_00097846，使用字符串 "GETOPT_COMPATIBLE"，并访问全局量 LAB_000453a2，根据条件分支处理。
// 名称：FUN_00045374
// 地址：0x45374
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00045374(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  undefined4 uVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  local_38 = 0;
  iVar1 = FUN_00084db4("GETOPT_COMPATIBLE");
  pcVar9 = (char *)param_2[1];
  if (pcVar9 == (char *)0x0) {
    if (iVar1 == 0) {
LAB_000453a2:
      pcVar9 = "missing optstring argument";
LAB_000453a4:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar9);
    }
    FUN_0008f540(&DAT_000adc86);
    uVar3 = 0;
  }
  else {
    if ((*pcVar9 == '-') && (iVar1 == 0)) {
      uVar5 = FUN_000911ba(param_2,"+o:n:qQs:Tual:*","options",local_2c,&local_30,&local_34,
                           &local_38);
      iVar1 = 0;
      while (local_38 != 0) {
        uVar3 = FUN_00097846(&local_38);
        iVar2 = FUN_0008bedc(uVar3,&DAT_000adcc7);
        if (iVar1 == 0) {
          iVar8 = 0;
        }
        else {
          for (iVar8 = 0; *(int *)(iVar1 + iVar8 * 0x10) != 0; iVar8 = iVar8 + 1) {
          }
        }
        while (iVar2 != 0) {
          iVar6 = FUN_0008b934(iVar2);
          if (iVar6 != 0) {
            iVar7 = iVar6 + -1;
            if (*(char *)(iVar2 + iVar7) == ':') {
              if ((iVar7 == 0) || (*(char *)(iVar2 + iVar6 + -2) != ':')) {
                uVar3 = 1;
              }
              else {
                iVar7 = iVar6 + -2;
                uVar3 = 2;
              }
              *(undefined1 *)(iVar2 + iVar7) = 0;
              if (iVar7 == 0) {
                pcVar9 = "empty long option specified";
                goto LAB_000453a4;
              }
            }
            else {
              uVar3 = 0;
            }
            iVar1 = FUN_0009012e(iVar1,0x1004,iVar8);
            iVar6 = iVar1 + iVar8 * 0x10;
            iVar7 = iVar8 * 0x10;
            iVar8 = iVar8 + 1;
            *(undefined4 *)(iVar6 + 4) = uVar3;
            *(undefined4 *)(iVar6 + 0xc) = 2;
            uVar3 = FUN_00097514(iVar2);
            *(undefined4 *)(iVar1 + iVar7) = uVar3;
          }
          iVar2 = FUN_0008bedc(0,&DAT_000adcc7);
        }
      }
      if ((((uVar5 & 0x10) != 0) && (iVar2 = FUN_0008b8ec(local_34,"bash"), iVar2 != 0)) &&
         (iVar2 = FUN_0008b8ec(local_34,&DAT_000a6bd3), iVar2 != 0)) {
        iVar2 = FUN_0008b8ec(local_34,&DAT_000adce8);
        if ((iVar2 == 0) || (iVar2 = FUN_0008b8ec(local_34,&DAT_000adce9), iVar2 == 0)) {
          DAT_000d9a98 = DAT_000d9a98 | 0x8000;
        }
        else {
          FUN_000974ac("unknown shell \'%s\', assuming bash",local_34);
        }
      }
      if ((uVar5 & 0x20) != 0) {
        return 4;
      }
      if (local_2c[0] == 0) {
        local_2c[0] = param_2[DAT_000d91f4];
        iVar2 = DAT_000d91f4;
        if (local_2c[0] == 0) goto LAB_000453a2;
      }
      else {
        iVar2 = DAT_000d91f4 + -1;
      }
      iVar8 = local_30;
      if (local_30 == 0) {
        iVar8 = *param_2;
      }
      param_2[iVar2] = iVar8;
      param_1 = param_1 - iVar2;
      piVar4 = param_2 + iVar2;
      iVar2 = local_2c[0];
    }
    else {
      DAT_000d9a98 = DAT_000d9a98 | 0x40;
      iVar1 = FUN_0008bb28(pcVar9,&LAB_000a7dca_1);
      iVar2 = FUN_00097514(pcVar9 + iVar1);
      param_1 = param_1 + -1;
      piVar4 = param_2 + 1;
      *piVar4 = *param_2;
      iVar1 = 0;
    }
    uVar3 = FUN_00045250(piVar4,param_1,iVar2,iVar1);
  }
  return uVar3;
}
