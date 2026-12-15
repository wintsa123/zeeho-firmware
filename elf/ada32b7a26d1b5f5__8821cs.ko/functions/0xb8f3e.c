// 功能：实现 rtw_halmac_read_logical_efuse_map：查询、读取或获取所需数据；调用 FUN_000b7504、FUN_000b75ac、printk、FUN_000b6fa4，使用字符串 "%s%sRTW: WARN %s: mask logical efuse FAIL! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_read_logical_efuse_map
// 地址：0xb8f3e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_halmac_read_logical_efuse_map
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;

  iVar3 = *(int *)(param_1 + 0xcdc);
  iVar4 = *(int *)(iVar3 + 0x128);
  iVar1 = FUN_000b7504(param_1,2,param_2,param_3,1000);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar4 + 0x94))(iVar3,1);
    if (iVar1 == 0) {
      iVar1 = FUN_000b75ac(param_1,2);
      if (iVar1 == 0) {
        uVar2 = 0;
        if (param_4 != 0 && param_5 != 0) {
          local_24 = param_5;
          local_30 = param_2;
          local_2c = param_3;
          local_28 = param_4;
          iVar1 = (**(code **)(iVar4 + 0xac))(iVar3,&local_30);
          if ((iVar1 != 0) && (2 < rtw_drv_log_level)) {
            printk("%s%sRTW: WARN %s: mask logical efuse FAIL!\n",&_LC1,&_LC1,
                   "rtw_halmac_read_logical_efuse_map");
          }
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      FUN_000b6fa4(param_1,2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
