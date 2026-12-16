// 功能：实现 rtw_mp_bandwidth：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、sscanf、printk、sprintf，使用字符串 "40M=%hhd,shortGI=%hhd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_bandwidth
// 地址：0x8a608
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_bandwidth(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_a8;
  uint local_a4;
  char acStack_9a [128];
  byte local_1a;
  byte local_19;

  local_19 = 0;
  local_1a = 0;
  uVar7 = (uint)(ushort)param_3[1];
  if (uVar7 < 0x80) {
    iVar8 = *(int *)(param_1 + 0x480);
    iVar9 = *(int *)(iVar8 + 0x44f0);
    uVar5 = *param_3;
    uVar6 = *(uint *)(((uint)&local_a8 & 0xffffe000) + 8);
    if (!CARRY4(uVar5,uVar7) && uVar5 + uVar7 <= uVar6) {
      uVar6 = 0;
    }
    uVar1 = uVar7;
    if (uVar6 == 0) {
      uVar1 = arm_copy_from_user(acStack_9a,uVar5,uVar7);
    }
    if (uVar1 == 0) {
      iVar2 = sscanf(acStack_9a,"40M=%hhd,shortGI=%hhd",(char *)&local_19,(char *)&local_1a);
      if ((0 < iVar2) && (3 < rtw_drv_log_level)) {
        local_a4 = (uint)local_1a;
        local_a8 = (uint)local_19;
        printk("%s%sRTW: %s: bw=%hhd sg=%hhd\n",&_LC1,&_LC1,"rtw_mp_bandwidth");
      }
      if ((uint)local_19 == (uint)*(byte *)(iVar8 + 0x3166)) {
        sprintf(param_4,"No change current BW %d\n",(uint)*(byte *)(iVar8 + 0x3166));
      }
      else {
        rtw_adjust_chbw(iVar8,*(undefined1 *)(iVar8 + 0x3165),&local_19,iVar8 + 0x3167);
        *(byte *)(iVar8 + 0x3166) = local_19;
        *(uint *)(iVar8 + 0x316c) = (uint)local_1a;
        _rtw_memset(param_4,0,(short)param_3[1]);
        sprintf(param_4,"Change BW %d to BW %d\n",*(int *)(iVar9 + 0x40),(uint)local_19);
        rtw_hal_set_hwreg(iVar8,0x36,0);
        SetBandwidth(iVar8);
        *(uint *)(iVar9 + 0x40) = (uint)local_19;
      }
      sVar3 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar3;
      uVar4 = 0;
    }
    else {
      __memzero(acStack_9a + (uVar7 - uVar1),uVar1);
      uVar4 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar4 = 0xfffffff2;
  }
  else {
    local_a4 = 0x80;
    local_a8 = uVar7;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_bandwidth");
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
