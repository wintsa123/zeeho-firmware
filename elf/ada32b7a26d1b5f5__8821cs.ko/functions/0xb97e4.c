// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b7434、rtw_hal_get_hwreg、rtw_halmac_set_rts_full_bw、printk、rtw_halmac_rx_agg_switch，使用字符串 "%s%sRTW: WARN %s: Fail to set RTS FULL BW mod…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b97e4
// 地址：0xb97e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000b97e4(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0xcdc);
  iVar5 = *(int *)(iVar4 + 0x128);
  iVar2 = FUN_000b7434();
  if (iVar2 == 0) {
    if (*(char *)(*(int *)(param_1 + 0x104) + 0x2edb) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar2 = (**(code **)(iVar5 + 0x50))(iVar4,uVar3);
    if (iVar2 == 0) {
      rtw_hal_get_hwreg(*(undefined4 *)(param_1 + 0x104),10,0);
      iVar2 = rtw_halmac_set_rts_full_bw(param_1,1);
      if ((iVar2 != 0) && (2 < rtw_drv_log_level)) {
        printk("%s%sRTW: WARN %s: Fail to set RTS FULL BW mode\n",&_LC1,&_LC1,"init_mac_flow");
      }
      iVar2 = rtw_halmac_rx_agg_switch(param_1,1);
      if (iVar2 == 0) {
        bVar1 = *(byte *)(*(int *)(param_1 + 0x104) + 0x2ada);
        if ((bVar1 & 0x40) == 0) {
          if ((bVar1 & 0x18) == 0) {
            iVar2 = (**(code **)(iVar5 + 0x40))(iVar4,(bVar1 & 6) != 0);
          }
          else {
            iVar2 = (**(code **)(iVar5 + 0x40))(iVar4,2);
          }
        }
        else {
          iVar2 = (**(code **)(iVar5 + 0x40))(iVar4,3);
        }
        iVar2 = -(uint)(iVar2 != 0);
      }
      else {
        iVar2 = -1;
      }
    }
    else {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
