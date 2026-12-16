// 功能：实现 rtw_efuse_file_map_store：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、printk、EFUSE_GetEfuseDefinition、builtin_strncpy，使用字符串 "%s%sRTW: %s rtw_is_file_readable! %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_efuse_file_map_store
// 地址：0x8f2f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_efuse_file_map_store(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *local_28;
  uint local_24;
  ushort local_1a;

  iVar6 = *(int *)(param_1 + 0x480);
  iVar7 = *(int *)(iVar6 + 0x44f0);
  uVar3 = *param_3;
  uVar5 = (uint)(ushort)param_3[1];
  uVar4 = *(uint *)(((uint)&local_28 & 0xffffe000) + 8);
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
    if (3 < rtw_drv_log_level) {
      local_28 = param_4;
      printk("%s%sRTW: %s rtw_is_file_readable! %s\n",&_LC1,&_LC1,"rtw_efuse_file_map_store");
    }
    local_28 = (char *)0x0;
    EFUSE_GetEfuseDefinition(iVar6,0,4,&local_1a);
    if (local_1a == 0) {
      builtin_strncpy(param_4,"efuse file readable FAIL\n",0x1a);
      if (3 < rtw_drv_log_level) {
        local_28 = (char *)0x0;
        printk("%s%sRTW: %s rtw_is_file_readable fail! map Len %d\n",&_LC1,&_LC1,
               "rtw_efuse_file_map_store");
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        local_28 = param_4;
        local_24 = (uint)local_1a;
        printk("%s%sRTW: %s, efuse store path = %s! mapLen = %d\n",&_LC1,&_LC1,
               "rtw_efuse_file_map_store");
      }
      iVar6 = rtw_efuse_file_store(iVar6,param_4,iVar7 + 0xcc4,local_1a);
      if (iVar6 == 0) {
        builtin_strncpy(param_4,"efuse file restore FAIL\n",0x19);
      }
      else {
        builtin_strncpy(param_4,"efuse file restore OK\n",0x17);
      }
    }
    sVar1 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar1;
    uVar2 = 0;
  }
  else {
    __memzero(param_4 + (uVar5 - uVar3),uVar3);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
