// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw_hal_power_on、FUN_000b92d4、FUN_000b97e4、rtw_start_drv_threads、printk，使用字符串 "%s%sRTW: ERROR %s: Start threads Failed! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b98b8
// 地址：0xb98b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000b98b8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  uVar5 = *(undefined4 *)(param_1 + 0x104);
  iVar4 = *(int *)(param_1 + 0xcdc);
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x128);
    iVar2 = rtw_hal_power_on(uVar5);
    if (iVar2 == 0) {
      iVar4 = -1;
    }
    else {
      if (param_2 == 0 || param_3 == 0) {
        bVar1 = false;
      }
      else {
        iVar2 = FUN_000b92d4(param_1,param_2,param_3,0,param_4);
        if (iVar2 != 0) {
          return -1;
        }
        bVar1 = true;
      }
      iVar2 = FUN_000b97e4(param_1);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x104);
        if ((*(int *)(iVar2 + 0x46bc) == 0) && (iVar3 = rtw_start_drv_threads(iVar2), iVar3 == 0)) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s: Start threads Failed!\n",&_LC1,&_LC1,"_drv_enable_trx");
          }
          iVar4 = -1;
        }
        else {
          rtw_intf_start(iVar2);
          if ((bVar1) && (iVar2 = FUN_000b8a3c(param_1), iVar2 != 0)) {
            iVar4 = -1;
          }
          else {
            iVar2 = rtw_hal_init_mac_register(uVar5);
            if (iVar2 == 0) {
              iVar4 = -1;
            }
            else {
              iVar2 = rtw_halmac_config_rx_info(param_1,1);
              if (iVar2 == 0) {
                iVar2 = rtw_hal_init_phy(uVar5);
                if (iVar2 == 0) {
                  iVar4 = -1;
                }
                else {
                  iVar4 = (**(code **)(iVar6 + 0x54))(iVar4);
                  iVar4 = -(uint)(iVar4 != 0);
                }
              }
              else {
                iVar4 = -1;
              }
            }
          }
        }
      }
      else {
        iVar4 = -1;
      }
    }
  }
  return iVar4;
}
