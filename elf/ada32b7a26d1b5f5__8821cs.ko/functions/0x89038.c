// 功能：实现 proc_set_btc_reduce_wl_txpwr：设置、写入或发送数据；调用 memset、printk、s、CARRY4、arm_copy_from_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_btc_reduce_wl_txpwr
// 地址：0x89038
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_btc_reduce_wl_txpwr
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_78 [3];
  undefined4 local_6c;
  char local_68 [80];

  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  memset(local_68 + 4,0,0x4c);
  local_6c = 0;
  iVar5 = *(int *)(param_5 + 0x480);
  iVar6 = *(int *)(iVar5 + 0x4558);
  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      local_78[0] = *(undefined4 *)(iVar5 + 0x46a4);
      printk("%s%sRTW: %s(%s): input buffer is NULL!\n",&_LC1,&_LC1,"proc_set_btc_reduce_wl_txpwr");
    }
  }
  else if (param_3 == 0) {
    if (3 < rtw_drv_log_level) {
      local_78[0] = *(undefined4 *)(iVar5 + 0x46a4);
      printk("%s%sRTW: %s(%s): input length is 0!\n",&_LC1,&_LC1,"proc_set_btc_reduce_wl_txpwr");
    }
  }
  else {
    uVar7 = param_3;
    if (0x4e < param_3) {
      uVar7 = 0x4f;
    }
    pcVar4 = *(char **)(((uint)local_78 & 0xffffe000) + 8);
    pcVar2 = (char *)(param_2 + uVar7);
    pcVar3 = pcVar2;
    if (!CARRY4(param_2,uVar7)) {
      pcVar3 = pcVar2 + (-1 - (int)pcVar4);
    }
    if (!CARRY4(param_2,uVar7) && pcVar2 <= pcVar4) {
      pcVar4 = (char *)0x0;
    }
    if (pcVar4 == (char *)0x0) {
      uVar1 = arm_copy_from_user(local_68,param_2,uVar7);
      if (uVar1 == 0) {
        sscanf(local_68,"%d",&local_6c);
        if (((byte)(*(char *)(*(int *)(iVar5 + 0x14) + 1) - 0x2aU) < 3) &&
           (*(char *)(iVar6 + 0x781) == '\x01')) {
          rtw_btc_reduce_wl_txpwr_cmd(iVar5,local_6c);
        }
        return param_3;
      }
      pcVar3 = local_68;
      pcVar2 = pcVar3 + (uVar7 - uVar1);
      uVar7 = uVar1;
    }
    else {
      pcVar2 = local_68;
    }
    __memzero(pcVar2,uVar7,pcVar3);
    if (3 < rtw_drv_log_level) {
      local_78[0] = *(undefined4 *)(iVar5 + 0x46a4);
      printk("%s%sRTW: %s(%s): copy buffer from user space FAIL!\n",&_LC1,&_LC1,
             "proc_set_btc_reduce_wl_txpwr");
    }
  }
  return 0xfffffff2;
}
