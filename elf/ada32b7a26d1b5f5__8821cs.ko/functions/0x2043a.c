// 功能：实现 proc_set_btcoex_dbg：设置、写入或发送数据；调用 memset、printk、s、CARRY4、__memzero，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 LAB_00020548，根据条件分支处理。
// 名称：proc_set_btcoex_dbg
// 地址：0x2043a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_btcoex_dbg(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_80;
  char *local_7c;
  uint local_78;
  char *local_70;
  uint local_6c;
  char local_68 [84];

  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  memset(local_68 + 4,0,0x4c);
  local_70 = (char *)0x0;
  local_6c = 0;
  iVar6 = *(int *)(param_5 + 0x480);
  if (param_2 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    local_80 = *(undefined4 *)(iVar6 + 0x46a4);
    printk("%s%sRTW: %s(%s): input buffer is NULL!\n",&_LC1,&_LC1,"proc_set_btcoex_dbg");
    return 0xfffffff2;
  }
  if (param_3 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    local_80 = *(undefined4 *)(iVar6 + 0x46a4);
    printk("%s%sRTW: %s(%s): input length is 0!\n",&_LC1,&_LC1,"proc_set_btcoex_dbg");
    return 0xfffffff2;
  }
  uVar7 = param_3;
  if (0x4e < param_3) {
    uVar7 = 0x4f;
  }
  pcVar5 = *(char **)(((uint)&local_80 & 0xffffe000) + 8);
  pcVar3 = (char *)(param_2 + uVar7);
  pcVar4 = pcVar3;
  if (!CARRY4(param_2,uVar7)) {
    pcVar4 = pcVar3 + (-1 - (int)pcVar5);
  }
  if (!CARRY4(param_2,uVar7) && pcVar3 <= pcVar5) {
    pcVar5 = (char *)0x0;
  }
  if (pcVar5 != (char *)0x0) {
    pcVar3 = local_68;
LAB_00020548:
    __memzero(pcVar3,uVar7,pcVar4);
    if (3 < rtw_drv_log_level) {
      local_80 = *(undefined4 *)(iVar6 + 0x46a4);
      printk("%s%sRTW: %s(%s): copy buffer from user space FAIL!\n",&_LC1,&_LC1,
             "proc_set_btcoex_dbg");
    }
    return 0xfffffff2;
  }
  uVar1 = arm_copy_from_user(local_68,param_2,uVar7);
  if (uVar1 != 0) {
    pcVar4 = local_68;
    pcVar3 = pcVar4 + (uVar7 - uVar1);
    uVar7 = uVar1;
    goto LAB_00020548;
  }
  iVar2 = sscanf(local_68,"%x %x",(uint *)&local_70,&local_6c);
  if (iVar2 == 1) {
    if (local_70 == (char *)0x0) {
      _rtw_memset(&local_70,0,8);
    }
    else {
      _rtw_memset(&local_70,0xff,8);
    }
  }
  else if (iVar2 != 2) {
    if (rtw_drv_log_level < 4) {
      if (iVar2 == 0) {
        return 0xfffffff2;
      }
      goto LAB_000205a4;
    }
    local_7c = local_68;
    local_80 = *(undefined4 *)(iVar6 + 0x46a4);
    printk("%s%sRTW: %s(%s): input(\"%s\") format incorrect!\n",&_LC1,&_LC1,"proc_set_btcoex_dbg");
    if (iVar2 == 0) {
      return 0xfffffff2;
    }
  }
  if (3 < rtw_drv_log_level) {
    local_78 = local_6c;
    local_7c = local_70;
    local_80 = *(undefined4 *)(iVar6 + 0x46a4);
    printk("%s%sRTW: %s(%s): input 0x%08X 0x%08X\n",&_LC1,&_LC1,"proc_set_btcoex_dbg");
  }
LAB_000205a4:
  rtw_btcoex_SetDBG(iVar6,&local_70);
  return param_3;
}
