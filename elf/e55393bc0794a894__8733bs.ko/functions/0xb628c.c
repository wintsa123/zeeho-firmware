// 功能：实现 rtw_halmac_dlfw_mem：处理相关业务逻辑；调用 printk、fail，使用字符串 "%s%sRTW: ERROR %s: halmac_free_download_firmw…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_halmac_dlfw_mem
// 地址：0xb628c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_dlfw_mem(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0 || param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_4 == 0) {
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0xc))
                      (*(int *)(param_1 + 0xd3c),1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (rtw_drv_log_level < 2) {
        uVar2 = 0xffffffff;
      }
      else {
        printk("%s%sRTW: ERROR %s: halmac_free_download_firmware fail(err=0x%x)\n",&_LC1,&_LC1,
               "rtw_halmac_dlfw_mem",iVar1);
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
