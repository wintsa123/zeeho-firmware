// 功能：实现 rtw_mp_switch_rf_path：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、printk、_rtw_memset、strncmp，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_switch_rf_path
// 地址：0x8ea60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_switch_rf_path(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *local_a0;
  undefined4 local_9c;
  char local_98 [132];

  pcVar7 = (char *)(uint)(ushort)param_3[1];
  if (pcVar7 < (char *)0x80) {
    iVar8 = *(int *)(param_1 + 0x480);
    uVar5 = *param_3;
    pcVar6 = *(char **)(((uint)&local_a0 & 0xffffe000) + 8);
    if (!CARRY4(uVar5,(uint)pcVar7) && pcVar7 + uVar5 <= pcVar6) {
      pcVar6 = (char *)0x0;
    }
    pcVar1 = pcVar7;
    if (pcVar6 == (char *)0x0) {
      pcVar1 = (char *)arm_copy_from_user(local_98,uVar5,pcVar7);
    }
    if (pcVar1 == (char *)0x0) {
      if (3 < rtw_drv_log_level) {
        local_a0 = local_98;
        printk("%s%sRTW: %s: in=%s\n",&_LC1,&_LC1,"rtw_mp_switch_rf_path");
      }
      _rtw_memset(param_4,0,(short)param_3[1]);
      iVar2 = strncmp(local_98,"WLG",3);
      if ((iVar2 == 0) || (local_98[0] == '1')) {
        *(undefined1 *)(iVar8 + 0x31ea) = 1;
        builtin_strncpy(param_4,"switch rf path WLG\n",0x14);
      }
      else {
        iVar2 = strncmp(local_98,"WLA",3);
        if (iVar2 == 0 || local_98[0] == '2') {
          *(undefined1 *)(iVar8 + 0x31ea) = 2;
          builtin_strncpy(param_4,"switch rf path WLA\n",0x14);
        }
        else {
          iVar2 = strncmp(local_98,"BTG",3);
          if (local_98[0] == '0' || iVar2 == 0) {
            *(undefined1 *)(iVar8 + 0x31ea) = 0;
            builtin_strncpy(param_4,"switch rf path BTG\n",0x14);
          }
          else {
            iVar2 = strcmp(local_98,"BT");
            if (iVar2 != 0 && local_98[0] != '3') {
              *(undefined1 *)(iVar8 + 0x31ea) = 1;
              builtin_strncpy(param_4,"Error input, default set WLG\n",0x1e);
              return 0xfffffff2;
            }
            *(undefined1 *)(iVar8 + 0x31ea) = 3;
            builtin_strncpy(param_4,"switch rf path BT\n",0x13);
          }
        }
      }
      mp_phy_switch_rf_path_set(iVar8,iVar8 + 0x31ea);
      sVar3 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar3;
      uVar4 = 0;
    }
    else {
      __memzero(local_98 + ((int)pcVar7 - (int)pcVar1),pcVar1);
      uVar4 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar4 = 0xfffffff2;
  }
  else {
    local_9c = 0x80;
    local_a0 = pcVar7;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_switch_rf_path");
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
