// 功能：实现 rtw_mp_ch_offset：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、rtw_atoi、sprintf，使用字符串 "Change prime channel offset %d to %d"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_ch_offset
// 地址：0x8c8c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_ch_offset(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  int param3;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_a8 [2];
  undefined1 auStack_a0 [132];

  local_a8[0] = (ushort)param_3[1] + 1;
  if (local_a8[0] < 0x80) {
    iVar7 = *(int *)(param_1 + 0x480);
    _rtw_memset(auStack_a0,0,0x80);
    uVar4 = *param_3;
    uVar6 = (uint)(ushort)param_3[1];
    uVar5 = *(uint *)(((uint)local_a8 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,uVar6) && uVar4 + uVar6 <= uVar5) {
      uVar5 = 0;
    }
    uVar1 = uVar6;
    if (uVar5 == 0) {
      uVar1 = arm_copy_from_user(auStack_a0,uVar4,uVar6);
    }
    if (uVar1 == 0) {
      auStack_a0[(ushort)param_3[1]] = 0;
      param3 = rtw_atoi(auStack_a0);
      _rtw_memset(param_4,0,(short)param_3[1]);
      sprintf(param_4,"Change prime channel offset %d to %d",(uint)*(byte *)(iVar7 + 0x31cf),param3)
      ;
      *(char *)(iVar7 + 0x31cf) = (char)param3;
      SetChannel(iVar7);
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar2;
      uVar3 = 0;
    }
    else {
      __memzero(auStack_a0 + (uVar6 - uVar1),uVar1);
      uVar3 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0xfffffff2;
  }
  else {
    local_a8[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_ch_offset");
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
