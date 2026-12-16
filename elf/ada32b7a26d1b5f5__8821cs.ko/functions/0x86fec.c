// 功能：实现 proc_set_dynamic_agg_enable：初始化、分配或创建对象并建立所需关联；调用 CARRY4、arm_copy_from_user、sscanf、printk、__memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_dynamic_agg_enable
// 地址：0x86fec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_dynamic_agg_enable
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  char acStack_30 [36];

  iVar2 = *(int *)(param_5 + 0x480);
  local_34 = 0;
  if (param_3 < 0x21) {
    if (param_2 != 0) {
      uVar1 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        uVar1 = arm_copy_from_user(acStack_30,param_2,param_3);
      }
      else {
        uVar1 = param_3;
      }
      if (uVar1 == 0) {
        iVar3 = *(int *)(iVar2 + 0x14);
        iVar2 = sscanf(acStack_30,"%d",&local_34);
        if (iVar2 != 1) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: invalid parameter!\n",&_LC1,&_LC1);
          }
          return param_3;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: dynamic_agg_enable:%d\n",&_LC1,&_LC1,local_34);
        }
        if (*(char *)(iVar3 + 0x108) != '\0') {
          iVar2 = *(int *)(iVar3 + 0x104);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0x2aec) = (undefined1)local_34;
          }
        }
      }
      else {
        __memzero(acStack_30 + (param_3 - uVar1),uVar1);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x1041);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
