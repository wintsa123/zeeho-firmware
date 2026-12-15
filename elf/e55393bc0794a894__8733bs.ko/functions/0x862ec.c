// 功能：实现 proc_set_btinfo_evt：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、_rtw_memset、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_btinfo_evt
// 地址：0x862ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_btinfo_evt(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStackY_d0 [128];
  uchar uStack_38;
  uchar local_37;
  uchar uStack_36;
  uchar uStack_35;
  uchar uStack_34;
  uchar uStack_33;
  uchar uStack_32;
  uchar uStack_31;
  char acStack_30 [36];

  if (param_3 < 6) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0xd5c);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_d0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar4 = *(undefined4 *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        _rtw_memset(&uStack_38,0,8);
        iVar1 = sscanf(acStack_30,"%hhx %hhx %hhx %hhx %hhx %hhx %hhx %hhx",&uStack_38,&local_37,
                       &uStack_36,&uStack_35,&uStack_34,&uStack_33,&uStack_32,&uStack_31);
        if (iVar1 < 6) {
          return 0xffffffea;
        }
        local_37 = (uchar)(iVar1 - 2U);
        rtw_btinfo_cmd(uVar4,&uStack_38,(iVar1 - 2U & 0xff) + 2);
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
