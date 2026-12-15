// 功能：实现 rtw_ap_bmc_frames_hdl：处理相关业务逻辑；调用 rtw_get_bcmc_stainfo、rtw_tim_map_is_set、_update_beacon、printk、rtw_end_of_queue_search，使用字符串 "update TIM with TIB=1"，并访问全局量 LAB_0005131a，根据条件分支处理。
// 名称：rtw_ap_bmc_frames_hdl
// 地址：0x511f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ap_bmc_frames_hdl(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_30;
  char *local_2c;

  if (*(char *)(param_1 + 0x2e82) != '\x01') {
    return 0;
  }
  iVar1 = rtw_get_bcmc_stainfo();
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
  iVar2 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),0);
  if (iVar2 == 0) {
    if (*(int *)(iVar1 + 0x210) != 0) goto LAB_0005131a;
  }
  else if (*(int *)(iVar1 + 0x210) != 0) {
    local_2c = "update TIM with TIB=1";
    local_30 = 0;
    _update_beacon(param_1,5,0,0);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: sleepq_len of bmc_sta = %d\n",&_LC2,&_LC2,*(undefined4 *)(iVar1 + 0x210));
    }
    iVar2 = 0;
    piVar5 = *(int **)(iVar1 + 0x208);
    while (iVar3 = rtw_end_of_queue_search(iVar1 + 0x208,piVar5), iVar3 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      iVar3 = *(int *)(iVar1 + 0x210) + -1;
      *(int *)(iVar1 + 0x210) = iVar3;
      iVar2 = iVar2 + 1;
      *(bool *)((int)piVar5 + 0x6e) = iVar3 != 0;
      if (iVar2 == 6) {
        *(undefined1 *)((int)piVar5 + 0x6e) = 0;
        *(undefined1 *)(piVar5 + 0x1c) = 1;
        iVar1 = xmitframe_hiq_filter(piVar5);
        if (iVar1 == 0) {
          rtw_hal_xmitframe_enqueue(param_1,piVar5);
        }
        else {
          *(undefined1 *)((int)piVar5 + 0x71) = 0x11;
          rtw_hal_xmitframe_enqueue(param_1,piVar5);
        }
        break;
      }
      *(undefined1 *)(piVar5 + 0x1c) = 1;
      iVar3 = xmitframe_hiq_filter(piVar5);
      if (iVar3 == 0) {
        rtw_hal_xmitframe_enqueue(param_1,piVar5);
      }
      else {
        *(undefined1 *)((int)piVar5 + 0x71) = 0x11;
        rtw_hal_xmitframe_enqueue(param_1,piVar5);
      }
      piVar5 = piVar6;
    }
    goto LAB_0005131a;
  }
  iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),0);
  rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14c0),0);
  rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14bc),0);
  if (iVar1 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: clear TIB\n",&_LC2,&_LC2);
    }
    local_2c = "bmc sleepq and HIQ empty";
    local_30 = 0;
    _update_beacon(param_1,5,0,1);
  }
LAB_0005131a:
  __local_bh_enable_ip(0x5131a,0x200);
  return 0;
}
