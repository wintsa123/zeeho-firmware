// 功能：实现 proc_set_sec_cam：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_sec_cam
// 地址：0x8a972
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_sec_cam(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_d0 [128];
  byte local_3e;
  byte local_3d;
  char acStack_3c [4];
  char local_38 [36];

  iVar6 = *(int *)(param_5 + 0x480);
  iVar7 = *(int *)(iVar6 + 0x14);
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_3d = 0;
  local_3e = 0;
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x9fb);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar5 = *(uint *)(((uint)(auStackY_d0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      uVar5 = arm_copy_from_user(local_38,param_2,param_3);
    }
    else {
      uVar5 = param_3;
    }
    if (uVar5 == 0) {
      iVar4 = sscanf(local_38,"%s %hhu %hhu",acStack_3c,&local_3d,&local_3e);
      bVar3 = local_3d;
      bVar2 = local_3e;
      if (iVar4 < 2) {
        return param_3;
      }
      bVar1 = *(byte *)(iVar7 + 0x358);
      if ((bVar1 <= local_3d) || (bVar1 <= local_3e)) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s(%s) invalid id_1:%u id_2:%u\n",&_LC1,&_LC1,"proc_set_sec_cam");
        }
        return param_3;
      }
      iVar7 = strcmp("c",acStack_3c);
      if (iVar7 == 0) {
        _clear_cam_entry(iVar6,bVar3);
        *(undefined4 *)(iVar6 + 0x1e60) = 0;
      }
      else {
        iVar7 = strcmp("wfc",acStack_3c);
        if (iVar7 == 0) {
          write_cam_from_cache(iVar6,bVar3);
        }
        else {
          iVar7 = strcmp("sw",acStack_3c);
          if (iVar7 == 0) {
            rtw_sec_cam_swap(iVar6,bVar3,bVar2);
          }
          else {
            iVar7 = strcmp("cdk",acStack_3c);
            if (iVar7 == 0) {
              rtw_clean_dk_section(iVar6);
            }
          }
        }
      }
    }
    else {
      __memzero(local_38 + (param_3 - uVar5),uVar5);
    }
  }
  return param_3;
}
