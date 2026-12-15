// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078a0e、FUN_0003dcba、FUN_0007883a、FUN_00078c86、FUN_000266da，使用字符串 "<ABSENT> "，并访问全局量 DAT_000c63d8，按多分支选择处理路径。
// 名称：FUN_000784c8
// 地址：0x784c8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000784c8(undefined4 param_1,int *param_2,int param_3,undefined1 *param_4,int param_5,int param_6
            ,int param_7,uint *param_8)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  uint *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  code *local_18;
  int local_14;

  local_20 = *(int *)(param_4 + 0x10);
  if ((local_20 == 0) || (*(int *)(local_20 + 0x10) == 0)) {
    local_18 = (code *)0x0;
  }
  else {
    local_30 = param_8;
    local_18 = *(code **)(local_20 + 0x10);
    local_38 = param_1;
    local_34 = param_3;
  }
  if (*param_2 == 0) {
    if ((*param_8 & 1) != 0) {
      if ((param_7 == 0) &&
         (iVar1 = FUN_00078a0e(param_1,param_3,param_5,param_6,param_8), iVar1 == 0)) {
        return 0;
      }
      iVar1 = FUN_0003dcba(param_1,"<ABSENT>\n");
      if (iVar1 < 1) {
        return 0;
      }
    }
    return 1;
  }
  switch(*param_4) {
  case 0:
    if ((*(int *)(param_4 + 8) != 0) &&
       (iVar1 = FUN_0007883a(param_1,param_2,param_3,*(undefined4 *)(param_4 + 8),param_8),
       iVar1 == 0)) {
      return 0;
    }
  case 5:
    iVar1 = FUN_00078c86(param_1,param_2,param_4,param_3,param_5,param_6,param_8);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 1:
  case 6:
    if ((param_7 == 0) &&
       (iVar1 = FUN_00078a0e(param_1,param_3,param_5,param_6,param_8), iVar1 == 0)) {
      return 0;
    }
    if ((param_5 != 0) || (param_6 != 0)) {
      if ((*param_8 & 2) == 0) {
        iVar1 = FUN_0003dcba(param_1,&DAT_000c63d8);
        if (iVar1 < 1) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_0003dcba(param_1,&DAT_000c6410);
        if (iVar1 < 1) {
          return 0;
        }
      }
    }
    if (local_18 != (code *)0x0) {
      iVar1 = (*local_18)(8,param_2,param_4,&local_38);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == 2) {
        return 1;
      }
    }
    local_1c = 0;
    local_14 = *(int *)(param_4 + 8);
    for (; local_1c < *(int *)(param_4 + 0xc); local_1c = local_1c + 1) {
      local_2c = FUN_000266da(param_2,local_14,1);
      local_28 = FUN_000266a6(param_2,local_2c);
      iVar1 = FUN_0007883a(param_1,local_28,param_3 + 2,local_2c,param_8);
      if (iVar1 == 0) {
        return 0;
      }
      local_14 = local_14 + 0x14;
    }
    if (((*param_8 & 2) != 0) &&
       (iVar1 = FUN_0003fa24(param_1,"%*s}\n",param_3,&DAT_000c63d4), iVar1 < 0)) {
      return 0;
    }
    if ((local_18 != (code *)0x0) && (iVar1 = (*local_18)(9,param_2,param_4,&local_38), iVar1 == 0))
    {
      return 0;
    }
    break;
  case 2:
    local_1c = FUN_00026428(param_2,param_4);
    if ((local_1c < 0) || (*(int *)(param_4 + 0xc) <= local_1c)) {
      iVar1 = FUN_0003fa24(param_1,"ERROR: selector [%d] invalid\n",local_1c);
      if (iVar1 < 1) {
        return 0;
      }
      return 1;
    }
    local_14 = local_1c * 0x14 + *(int *)(param_4 + 8);
    local_28 = FUN_000266a6(param_2,local_14);
    iVar1 = FUN_0007883a(param_1,local_28,param_3,local_14,param_8);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  default:
    FUN_0003fa24(param_1,"Unprocessed type %d\n",*param_4);
    return 0;
  case 4:
    if ((param_7 == 0) &&
       (iVar1 = FUN_00078a0e(param_1,param_3,param_5,param_6,param_8), iVar1 == 0)) {
      return 0;
    }
    local_24 = *(int *)(param_4 + 0x10);
    if ((local_24 != 0) && (*(int *)(local_24 + 0x18) != 0)) {
      local_1c = (**(code **)(local_24 + 0x18))(param_1,param_2,param_3,&DAT_000c63d4,param_8);
      if (local_1c == 0) {
        return 0;
      }
      if ((local_1c == 2) && (iVar1 = FUN_0003dcba(param_1,&DAT_000c63d8), iVar1 < 1)) {
        return 0;
      }
      return 1;
    }
    if ((param_6 != 0) && (iVar1 = FUN_0003fa24(param_1,":EXTERNAL TYPE %s\n",param_6), iVar1 < 1))
    {
      return 0;
    }
  }
  return 1;
}
