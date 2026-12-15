// 功能：实现 proc_set_macaddr_acl：设置、写入或发送数据；调用 memset、warn_slowpath_null、CARRY4、arm_copy_from_user、strsep，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rt…"，并访问全局量 DAT_001220f4，根据条件分支处理。
// 名称：proc_set_macaddr_acl
// 地址：0x85df8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_macaddr_acl
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *local_190;
  byte *local_18c;
  byte *local_188;
  byte *local_184;
  char *local_17c;
  byte local_178;
  byte local_177;
  byte local_176;
  byte local_175;
  byte local_174;
  byte local_173;
  byte local_172;
  char acStack_171 [32];
  byte local_151;
  undefined4 local_150;
  char acStack_14c [304];

  iVar5 = *(int *)(param_5 + 0x480);
  local_150 = 0;
  memset(acStack_14c,0,300);
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x130 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x6f0);
    return 0xfffffff2;
  }
  if (param_2 == 0) {
    return param_3;
  }
  uVar4 = *(uint *)(((uint)&local_190 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar4 = arm_copy_from_user(&local_150,param_2,param_3);
    if (uVar4 == 0) {
      local_17c = (char *)&local_150;
      pcVar1 = strsep(&local_17c," \t");
      if (pcVar1 == (char *)0x0) {
        return param_3;
      }
      iVar2 = sscanf(pcVar1,"%hhu",&local_151);
      if (iVar2 != 1) {
        return param_3;
      }
      local_18c = (byte *)(uint)local_151;
      if (1 < local_18c) {
        if (rtw_drv_log_level < 3) {
          return param_3;
        }
        local_190 = *(byte **)(iVar5 + 0x463c);
        printk("%s%sRTW: WARN %s(%s) invalid period:%u",&_LC1,&_LC1,"proc_set_macaddr_acl");
        return param_3;
      }
      pcVar1 = strsep(&local_17c," \t");
      if (pcVar1 == (char *)0x0) {
        return param_3;
      }
      iVar2 = sscanf(pcVar1,"%s",acStack_171);
      if (iVar2 != 1) {
        return param_3;
      }
      uVar6 = 0;
      uVar4 = 4;
      puVar3 = &DAT_001220f4;
      do {
        iVar2 = strcmp((char *)*puVar3,acStack_171);
        if (iVar2 == 0) {
          uVar4 = uVar6 & 0xff;
        }
        uVar6 = uVar6 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar6 != 4);
      if (2 < uVar4) {
        if (uVar4 == 3) {
          rtw_macaddr_acl_clear(iVar5,local_151);
          return param_3;
        }
        if (rtw_drv_log_level < 3) {
          return param_3;
        }
        local_18c = (byte *)acStack_171;
        local_190 = *(byte **)(iVar5 + 0x463c);
        printk("%s%sRTW: WARN %s(%s) invalid cmd:\"%s\"",&_LC1,&_LC1,"proc_set_macaddr_acl");
        return param_3;
      }
      if (uVar4 == 0) {
        pcVar1 = strsep(&local_17c," \t");
        if (pcVar1 == (char *)0x0) {
          return param_3;
        }
        iVar2 = sscanf(pcVar1,"%hhu",&local_172);
        if (iVar2 != 1) {
          return param_3;
        }
        local_18c = (byte *)(uint)local_172;
        if (2 < local_18c) {
          if (rtw_drv_log_level < 3) {
            return param_3;
          }
          local_190 = *(byte **)(iVar5 + 0x463c);
          printk("%s%sRTW: WARN %s(%s) invalid mode:%u",&_LC1,&_LC1,"proc_set_macaddr_acl");
          return param_3;
        }
        pcVar1 = strsep(&local_17c," \t");
        if (pcVar1 == (char *)0x0) {
          rtw_set_macaddr_acl(iVar5,local_151,local_172);
          return param_3;
        }
        rtw_macaddr_acl_clear(iVar5,local_151);
        rtw_set_macaddr_acl(iVar5,local_151,local_172);
      }
      else {
        pcVar1 = strsep(&local_17c," \t");
      }
      while( true ) {
        if (pcVar1 == (char *)0x0) {
          return param_3;
        }
        local_184 = &local_173;
        local_188 = &local_174;
        local_18c = &local_175;
        local_190 = &local_176;
        iVar2 = sscanf(pcVar1,"%02hhx:%02hhx:%02hhx:%02hhx:%02hhx:%02hhx",&local_178,&local_177);
        if (iVar2 != 6) break;
        if ((local_178 & local_177 & local_176 & local_175 & local_174 & local_173) == 0xff) {
          if (uVar4 == 2) {
            rtw_acl_remove_sta(iVar5,local_151,&local_178);
            return param_3;
          }
        }
        else {
          iVar2 = rtw_check_invalid_mac_address(&local_178,0);
          if (iVar2 == 0) {
            if (uVar4 == 2) {
              rtw_acl_remove_sta(iVar5,local_151,&local_178);
            }
            else {
              rtw_acl_add_sta(iVar5,local_151,&local_178);
            }
          }
        }
        pcVar1 = strsep(&local_17c," \t");
      }
      return param_3;
    }
    puVar3 = (undefined4 *)((int)&local_150 + (param_3 - uVar4));
  }
  else {
    puVar3 = &local_150;
    uVar4 = param_3;
  }
  __memzero(puVar3,uVar4);
  return param_3;
}
