// 功能：实现 rtw_halmac_dpk：处理相关业务逻辑；调用 FUN_000b50a8、FUN_000b5148、FUN_000b4bd2、printk、DPK，使用字符串 "%s%sRTW: ERROR %s: Fail to start DPK (0x%x)! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_dpk
// 地址：0xb77b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_dpk(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xd3c);
  iVar3 = *(int *)(iVar2 + 0x104);
  iVar1 = FUN_000b50a8(param_1,0xe,param_2,param_3,1000);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar3 + 0x16c))(iVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_000b5148(param_1,0xe);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      FUN_000b4bd2(param_1,0xe);
      if (rtw_drv_log_level < 2) {
        iVar1 = -1;
      }
      else {
        printk("%s%sRTW: ERROR %s: Fail to start DPK (0x%x)!\n",&_LC1,&_LC1,"rtw_halmac_dpk",iVar1);
        iVar1 = -1;
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
