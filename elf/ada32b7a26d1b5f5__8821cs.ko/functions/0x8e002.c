// 功能：实现 rtw_mp_pwrtrk：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、_rtw_memset、strncmp、builtin_strncpy，使用字符串 "stop"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_pwrtrk
// 地址：0x8e002
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_pwrtrk(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint local_a8 [3];
  char acStack_9c [128];
  uint local_1c [2];

  local_a8[0] = (uint)(ushort)param_3[1];
  if (local_a8[0] < 0x80) {
    uVar7 = *(undefined4 *)(param_1 + 0x480);
    uVar4 = *param_3;
    uVar6 = *(uint *)(((uint)local_a8 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,local_a8[0]) && uVar4 + local_a8[0] <= uVar6) {
      uVar6 = 0;
    }
    uVar1 = local_a8[0];
    if (uVar6 == 0) {
      uVar1 = arm_copy_from_user(acStack_9c,uVar4,local_a8[0]);
    }
    if (uVar1 == 0) {
      _rtw_memset(param_4,0,(short)param_3[1]);
      if ((ushort)param_3[1] < 2) {
        uVar5 = 1;
      }
      else {
        iVar2 = strncmp(acStack_9c,"stop",4);
        if (iVar2 == 0) {
          builtin_strncpy(param_4,"mp tx power tracking stop",0x1a);
          uVar5 = 0;
        }
        else {
          iVar2 = sscanf(acStack_9c,"ther=%d",(int *)local_1c);
          if (iVar2 != 1) {
            return 0xffffffea;
          }
          iVar2 = SetThermalMeter(uVar7,local_1c[0] & 0xff);
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          sprintf(param_4,"mp tx power tracking start,target value=%d ok",local_1c[0]);
          uVar5 = 1;
        }
      }
      iVar2 = SetPowerTracking(uVar7,uVar5);
      if (iVar2 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar7 = 0;
      }
    }
    else {
      __memzero(acStack_9c + (local_a8[0] - uVar1),uVar1);
      uVar7 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar7 = 0xfffffff2;
  }
  else {
    local_a8[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_pwrtrk");
    uVar7 = 0xfffffff2;
  }
  return uVar7;
}
