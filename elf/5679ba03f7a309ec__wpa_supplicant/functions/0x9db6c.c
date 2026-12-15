// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0009d90c、FUN_000250fc、FUN_000ebfbc、d，使用字符串 "DFS: Selecting random channel"，并访问全局量 LAB_0009dc88，按多分支选择处理路径。
// 名称：FUN_0009db6c
// 地址：0x9db6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

short * FUN_0009db6c(int param_1,uint *param_2,char *param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  char *pcVar4;
  undefined4 extraout_r1_00;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  short *local_34;
  short *local_30;
  undefined4 local_2c [2];

  local_34 = (short *)0x0;
  local_30 = (short *)0x0;
  FUN_000204c8(2,"DFS: Selecting random channel");
  *param_2 = 0;
  *param_3 = '\0';
  *param_4 = '\0';
  if ((*(int **)(param_1 + 0x464) == (int *)0x0) || (**(int **)(param_1 + 0x464) != 2)) {
    return (short *)0x0;
  }
  iVar1 = FUN_0009d90c(param_1,0,0,param_5);
  FUN_000204c8(2,"DFS: num_available_chandefs=%d",iVar1);
  if (iVar1 == 0) {
    return (short *)0x0;
  }
  iVar2 = FUN_000250fc(local_2c,4);
  if (iVar2 < 0) {
    return (short *)0x0;
  }
  FUN_000ebfbc(local_2c[0],iVar1);
  FUN_0009d90c(param_1,&local_34,extraout_r1,param_5);
  if (local_34 == (short *)0x0) {
    FUN_000204c8(2,"DFS: no random channel found");
    return (short *)0x0;
  }
  FUN_000204c8(2,"DFS: got random channel %d (%d)",*(undefined4 *)(local_34 + 2),(int)*local_34);
  iVar2 = *(int *)(param_1 + 0xc);
  *param_2 = (uint)(*(int *)(iVar2 + 0x124) != 0);
  if (*(char *)(iVar2 + 0x140) == '\x03') {
    if (iVar1 < 2) {
      pcVar4 = "only 1 valid chan, can\'t support 80+80";
      uVar3 = 5;
    }
    else {
      iVar2 = 1;
      do {
        FUN_000ec26c(extraout_r1 + iVar2,iVar1);
        FUN_0009d90c(param_1,&local_30,extraout_r1_00,param_5);
        if (local_30 != (short *)0x0) {
          iVar8 = (int)*local_30;
          iVar7 = iVar8 - *local_34;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (0xc < iVar7) {
            FUN_000204c8(2,"DFS: got second chan: %d (%d)",*(undefined4 *)(local_30 + 2),iVar8);
            if (iVar8 != -1) goto LAB_0009dc88;
            break;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
      pcVar4 = "DFS: failed to get chan2 for 80+80";
      uVar3 = 3;
    }
    FUN_000204c8(uVar3,pcVar4);
    return (short *)0x0;
  }
  iVar8 = -1;
LAB_0009dc88:
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x138) == 0) &&
     (*(int *)(*(int *)(param_1 + 0xc) + 0x154) == 0)) {
    return local_34;
  }
  if (local_34 == (short *)0x0) {
    return (short *)0x0;
  }
  uVar5 = *param_2;
  *param_4 = '\0';
  switch(*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x140)) {
  case 0:
    cVar6 = (char)*local_34;
    if (uVar5 == 1) {
      cVar6 = cVar6 + '\x02';
    }
    else if (uVar5 == 0xffffffff) {
      cVar6 = cVar6 + -2;
    }
    break;
  case 1:
    cVar6 = (char)*local_34 + '\x06';
    break;
  case 2:
    cVar6 = (char)*local_34 + '\x0e';
    break;
  case 3:
    *param_3 = (char)*local_34 + '\x06';
    *param_4 = (char)iVar8 + '\x06';
    goto LAB_0009dcc2;
  default:
    FUN_000204c8(3,"DFS: Unsupported channel width configuration");
    *param_3 = '\0';
    goto LAB_0009dcc2;
  }
  *param_3 = cVar6;
LAB_0009dcc2:
  FUN_000204c8(2,"DFS adjusting VHT center frequency: %d, %d",*param_3,*param_4);
  return local_34;
}
