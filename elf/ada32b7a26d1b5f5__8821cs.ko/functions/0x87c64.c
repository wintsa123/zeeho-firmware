// 功能：实现 proc_set_turboedca_ctrl：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、printk、__memzero，使用字符串 "%d %x"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_turboedca_ctrl
// 地址：0x87c64
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_turboedca_ctrl
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint local_38;
  uint local_34;
  char local_30 [32];

  iVar4 = *(int *)(*(int *)(param_5 + 0x480) + 0x4558);
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_34 = 0;
  local_38 = 0;
  if (0x1f < param_3 - 1) {
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)&local_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(local_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(local_30,"%d %x",(int *)&local_34,&local_38);
        if (1 < iVar1 - 1U) {
          if (rtw_drv_log_level < 4) {
            return 0xfffffff2;
          }
          printk("%s%sRTW: argument number is wrong\n",&_LC1,&_LC1);
          return 0xfffffff2;
        }
        if (2 < (int)local_34) {
          local_34 = 0;
        }
        *(char *)(iVar4 + 0x368) = (char)local_34;
        *(undefined4 *)(iVar4 + 0x36c) = 0;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: dis_turboedca mode = 0x%x\n",&_LC1,&_LC1,local_34 & 0xff);
        }
        if (iVar1 != 2) {
          return param_3;
        }
        *(uint *)(iVar4 + 0x36c) = local_38;
        if (rtw_drv_log_level < 4) {
          return param_3;
        }
        printk("%s%sRTW: param_mode = 0x%x\n",&_LC1,&_LC1);
        return param_3;
      }
      pcVar2 = local_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = local_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
