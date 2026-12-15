// 功能：实现 rtw_mp_psd：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、strcpy、mp_query_psd，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_psd
// 地址：0x8bd88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_psd(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint local_a0 [2];
  char acStack_98 [132];

  local_a0[0] = (ushort)param_3[1] + 1;
  if (local_a0[0] < 0x80) {
    uVar6 = *(undefined4 *)(param_1 + 0x480);
    _rtw_memset(acStack_98,0,0x80);
    uVar3 = *param_3;
    uVar5 = (uint)(ushort)param_3[1];
    uVar4 = *(uint *)(((uint)local_a0 & 0xffffe000) + 8);
    if (!CARRY4(uVar3,uVar5) && uVar3 + uVar5 <= uVar4) {
      uVar4 = 0;
    }
    uVar2 = uVar5;
    if (uVar4 == 0) {
      uVar2 = arm_copy_from_user(acStack_98,uVar3,uVar5);
    }
    if (uVar2 == 0) {
      acStack_98[(ushort)param_3[1]] = '\0';
      strcpy(param_4,acStack_98);
      uVar1 = mp_query_psd(uVar6,param_4);
      *(undefined2 *)(param_3 + 1) = uVar1;
      uVar6 = 0;
    }
    else {
      __memzero(acStack_98 + (uVar5 - uVar2),uVar2);
      uVar6 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar6 = 0xfffffff2;
  }
  else {
    local_a0[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_psd");
    uVar6 = 0xfffffff2;
  }
  return uVar6;
}
