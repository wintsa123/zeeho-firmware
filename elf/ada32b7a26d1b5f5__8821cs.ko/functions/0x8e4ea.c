// 功能：实现 rtw_mp_dump：输出日志或调试信息；调用 CARRY4、arm_copy_from_user、strcmp、mac_reg_dump、bb_reg_dump，使用字符串 "all"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_dump
// 地址：0x8e4ea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_dump(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_98 [2];
  char acStack_90 [132];

  local_98[0] = (uint)(ushort)param_3[1];
  if (local_98[0] < 0x80) {
    uVar5 = *(undefined4 *)(param_1 + 0x480);
    uVar3 = *param_3;
    uVar4 = *(uint *)(((uint)local_98 & 0xffffe000) + 8);
    if (!CARRY4(uVar3,local_98[0]) && uVar3 + local_98[0] <= uVar4) {
      uVar4 = 0;
    }
    uVar1 = local_98[0];
    if (uVar4 == 0) {
      uVar1 = arm_copy_from_user(acStack_90,uVar3,local_98[0]);
    }
    if (uVar1 == 0) {
      iVar2 = strcmp(acStack_90,"all");
      if (iVar2 == 0) {
        mac_reg_dump(0,uVar5);
        bb_reg_dump(0,uVar5);
        rf_reg_dump(0,uVar5);
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      __memzero(acStack_90 + (local_98[0] - uVar1),uVar1);
      uVar5 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar5 = 0xfffffff2;
  }
  else {
    local_98[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_dump");
    uVar5 = 0xfffffff2;
  }
  return uVar5;
}
