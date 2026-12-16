// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f7c、FUN_00023468、FUN_00022e02、FUN_00020326、FUN_000279b6，使用字符串 "tasn_dec.c"，并访问全局量 LAB_00025eec，按多分支选择处理路径。
// 名称：FUN_00025c1c
// 地址：0x25c1c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00025c1c(uint *param_1,byte *param_2,uint param_3,uint param_4,char *param_5,int param_6)

{
  int iVar1;
  byte *local_38;
  uint *local_34;
  uint *local_2c;
  uint *local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;

  local_14 = (uint *)0x0;
  local_1c = (uint *)0x0;
  local_20 = 0;
  local_24 = *(int *)(param_6 + 0x10);
  local_38 = param_2;
  local_34 = param_1;
  if ((local_24 != 0) && (*(int *)(local_24 + 0x14) != 0)) {
    iVar1 = (**(code **)(local_24 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (*(int *)(param_6 + 4) == -4) {
    if (*param_1 == 0) {
      local_1c = (uint *)FUN_00026f7c();
      if (local_1c == (uint *)0x0) goto LAB_00025eec;
      *local_34 = (uint)local_1c;
    }
    else {
      local_1c = (uint *)*param_1;
    }
    if (param_4 != *local_1c) {
      FUN_00023468(local_1c,param_4,0);
    }
    local_14 = local_34;
    local_34 = local_1c + 1;
  }
  if (param_4 == 0x10a) {
switchD_00025cd8_caseD_2:
    local_28 = local_34;
    iVar1 = FUN_00022e02(local_34,&local_38,param_3);
    if (iVar1 == 0) goto LAB_00025eec;
    *(uint *)(*local_28 + 4) = param_4 | *(uint *)(*local_28 + 4) & 0x100;
    goto LAB_00025ece;
  }
  if (0x10a < (int)param_4) {
switchD_00025cd8_caseD_4:
    if ((param_4 == 0x1e) && ((param_3 & 1) != 0)) {
      FUN_00020326(0xd,0xcc,0xd6,"tasn_dec.c",0x3fa);
      goto LAB_00025eec;
    }
    if ((param_4 == 0x1c) && ((param_3 & 3) != 0)) {
      FUN_00020326(0xd,0xcc,0xd7,"tasn_dec.c",0x400);
      goto LAB_00025eec;
    }
    if (*local_34 == 0) {
      local_18 = (uint *)FUN_000279b6(param_4);
      if (local_18 == (uint *)0x0) {
        FUN_00020326(0xd,0xcc,0x41,"tasn_dec.c",0x40a);
        goto LAB_00025eec;
      }
      *local_34 = (uint)local_18;
    }
    else {
      local_18 = (uint *)*local_34;
      local_18[1] = param_4;
    }
    if (*param_5 == '\0') {
      iVar1 = FUN_00027898(local_18,local_38,param_3);
      if (iVar1 == 0) {
        FUN_00020326(0xd,0xcc,0x41,"tasn_dec.c",0x422);
        FUN_00027a16(local_18);
        *local_34 = 0;
        goto LAB_00025eec;
      }
    }
    else {
      if (local_18[2] != 0) {
        FUN_0002a054(local_18[2]);
      }
      local_18[2] = (uint)local_38;
      *local_18 = param_3;
      *param_5 = '\0';
    }
    goto LAB_00025ece;
  }
  if (10 < (int)param_4) {
    if (param_4 == 0x102) goto switchD_00025cd8_caseD_2;
    goto switchD_00025cd8_caseD_4;
  }
  if ((int)param_4 < 1) goto switchD_00025cd8_caseD_4;
  switch(param_4) {
  case 1:
    if (param_3 != 1) {
      FUN_00020326(0xd,0xcc,0x6a,"tasn_dec.c",0x3ca);
      goto LAB_00025eec;
    }
    local_2c = local_34;
    *local_34 = (uint)*local_38;
    break;
  case 2:
  case 10:
    goto switchD_00025cd8_caseD_2;
  case 3:
    iVar1 = FUN_00042c44(local_34,&local_38,param_3);
    goto joined_r0x00025d20;
  default:
    goto switchD_00025cd8_caseD_4;
  case 5:
    if (param_3 != 0) {
      FUN_00020326(0xd,0xcc,0x90,"tasn_dec.c",0x3c0);
      goto LAB_00025eec;
    }
    *local_34 = 1;
    break;
  case 6:
    iVar1 = FUN_0002294a(local_34,&local_38,param_3);
joined_r0x00025d20:
    if (iVar1 == 0) goto LAB_00025eec;
  }
LAB_00025ece:
  if ((local_1c != (uint *)0x0) && (param_4 == 5)) {
    local_1c[1] = 0;
  }
  local_20 = 1;
LAB_00025eec:
  if ((local_20 == 0) && (FUN_00026f92(local_1c), local_14 != (uint *)0x0)) {
    *local_14 = 0;
  }
  return local_20;
}
