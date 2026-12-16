// 功能：实现 rtw_mp_SetRFPath：设置、写入或发送数据；调用 printk、CARRY4、arm_copy_from_user、strcmp、_rtw_memset，使用字符串 "%s%sRTW: %s:iwpriv in=%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_SetRFPath
// 地址：0x8e83c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_SetRFPath(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  char *param2;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  char *local_a0;
  undefined4 local_9c;
  char acStack_98 [128];

  if ((char *)(uint)(ushort)param_3[1] < (char *)0x80) {
    iVar9 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_a0 = acStack_98;
      printk("%s%sRTW: %s:iwpriv in=%s\n",&_LC1,&_LC1,"rtw_mp_SetRFPath");
    }
    uVar5 = *param_3;
    uVar8 = (uint)(ushort)param_3[1];
    uVar6 = *(uint *)(((uint)&local_a0 & 0xffffe000) + 8);
    if (!CARRY4(uVar5,uVar8) && uVar5 + uVar8 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar5 = arm_copy_from_user(acStack_98,uVar5,uVar8);
    }
    else {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
      iVar1 = strcmp(acStack_98,"1");
      iVar2 = strcmp(acStack_98,"0");
      _rtw_memset(param_4,0,(short)param_3[1]);
      if (iVar1 == 0) {
        MP_PHY_SetRFPathSwitch(iVar9,1);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s:PHY_SetRFPathSwitch=TRUE\n",&_LC1,&_LC1,"rtw_mp_SetRFPath");
        }
        builtin_strncpy(param_4,"mp_setrfpath Main\n",0x13);
      }
      else if (iVar2 == 0) {
        MP_PHY_SetRFPathSwitch(iVar9,0);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s:PHY_SetRFPathSwitch=FALSE\n",&_LC1,&_LC1,"rtw_mp_SetRFPath");
        }
        builtin_strncpy(param_4,"mp_setrfpath Aux\n",0x12);
      }
      else {
        iVar1 = MP_PHY_QueryRFPathSwitch(iVar9);
        if (3 < rtw_drv_log_level) {
          local_a0 = "Main";
          if (iVar1 == 0) {
            local_a0 = "Aux";
          }
          printk("%s%sRTW: %s:Query RF Path = %s\n",&_LC1,&_LC1,"rtw_mp_SetRFPath");
        }
        if ((byte)(*(char *)(*(int *)(iVar9 + 0x14) + 1) - 0x23U) < 3) {
          param2 = "ANT1/S0/PathB Mode: 0";
          pcVar7 = "ANT2/S1/PathA Mode: 1";
        }
        else {
          param2 = "1";
          pcVar7 = "0";
        }
        if (iVar1 == 0) {
          param2 = pcVar7;
        }
        sprintf(param_4,"RF Path %s\n",param2);
      }
      sVar3 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar3;
      uVar4 = 0;
    }
    else {
      __memzero(acStack_98 + (uVar8 - uVar5),uVar5);
      uVar4 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar4 = 0xfffffff2;
  }
  else {
    local_9c = 0x80;
    local_a0 = (char *)(uint)(ushort)param_3[1];
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_SetRFPath");
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
