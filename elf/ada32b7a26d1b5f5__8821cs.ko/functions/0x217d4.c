// 功能：实现 proc_set_tx_auth：设置、写入或发送数据；调用 printk、arm_copy_from_user、sscanf、__memzero、issue_auth，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB_00021830，根据条件分支处理。
// 名称：proc_set_tx_auth
// 地址：0x217d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_tx_auth(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [4];
  int local_24;
  char acStack_20 [16];
  char acStack_10 [4];

  iVar4 = *(int *)(param_5 + 0x480);
  if (2 < param_3) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is more than 2\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar1 = arm_copy_from_user(acStack_20,param_2,0x10);
      if (iVar1 == 0) {
        iVar1 = sscanf(acStack_20,"%x",&local_24);
        if (iVar1 != 1) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: invalid read_reg parameter!\n",&_LC1,&_LC1);
          }
          return param_3;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: 1: setnd auth, 2: send assoc request. tx_auth=%d\n",&_LC1,&_LC1,local_24)
          ;
        }
        goto LAB_00021830;
      }
      pcVar2 = acStack_10 + -iVar1;
    }
    else {
      pcVar2 = acStack_20;
      iVar1 = 0x10;
    }
    __memzero(pcVar2,iVar1);
  }
LAB_00021830:
  if ((*(uint *)(iVar4 + 0x18) & 9) == 9) {
    if (local_24 == 1) {
      issue_auth(iVar4,0);
    }
    else if (local_24 == 2) {
      issue_assocreq(iVar4);
    }
  }
  return param_3;
}
