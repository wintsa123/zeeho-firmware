// 功能：实现 rtw_mp_ant_div：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、builtin_strncpy、printk、strlen，使用字符串 "set Ant Div Path FAIL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_ant_div
// 地址：0x8d0f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_ant_div(undefined4 param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_90 [128];

  uVar3 = *param_3;
  uVar5 = (uint)(ushort)param_3[1];
  uVar4 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar3,uVar5) && uVar3 + uVar5 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(param_4,uVar3,uVar5);
  }
  else {
    uVar3 = uVar5;
  }
  if (uVar3 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    if ((byte)(*param_4 - 0x30U) < 2) {
      builtin_strncpy(param_4,"set Ant Div Path FAIL\n",0x17);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s:ANTENNA_DIVERSITY FAIL\n",&_LC1,&_LC1,"rtw_mp_ant_div");
      }
      sVar1 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar1;
      uVar2 = 0;
    }
    else {
      builtin_strncpy(param_4,"set Ant Div Path not support\n",0x1e);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s:Ant Div Path not support\n",&_LC1,&_LC1,"rtw_mp_ant_div");
      }
      sVar1 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar1;
      uVar2 = 0;
    }
  }
  else {
    __memzero(param_4 + (uVar5 - uVar3),uVar3);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
