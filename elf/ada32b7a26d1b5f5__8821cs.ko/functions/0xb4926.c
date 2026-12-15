// 功能：实现 sdio_write_port：设置、写入或发送数据；调用 rtw_halmac_sdio_get_tx_addr、printk、__aeabi_uidiv、sd_write、rtw_sctx_done_err，使用字符串 "%s%sRTW: ERROR %s, addr error=%d "，根据条件分支处理，读写参数对象字段。
// 名称：sdio_write_port
// 地址：0xb4926
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_write_port(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar3 = *param_1;
  if (*(char *)(*(int *)(iVar3 + 0x4558) + 0x24) == '\x01') {
    uVar2 = ((uint)((param_3 & 3) != 0) + (param_3 >> 2)) * 4;
    iVar1 = rtw_halmac_sdio_get_tx_addr
                      (*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(param_4 + 0x2c),uVar2);
    if (iVar1 == 0) {
      uVar5 = 0;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s, addr error=%d\n",&_LC0,&_LC0,"sdio_write_port",0);
      }
    }
    else {
      uVar4 = *(uint *)(*(int *)(iVar3 + 0x14) + 0xcfc);
      if (uVar4 < uVar2) {
        iVar3 = __aeabi_uidiv((uVar4 - 1) + uVar2,uVar4);
        uVar2 = uVar4 * iVar3;
      }
      iVar3 = sd_write(param_1,iVar1,uVar2,*(undefined4 *)(param_4 + 0x2c));
      if (iVar3 == 0) {
        rtw_sctx_done_err(param_4 + 0x24,0);
        uVar5 = 1;
      }
      else {
        rtw_sctx_done_err(param_4 + 0x24,5);
        if (rtw_drv_log_level < 2) {
          uVar5 = 0;
        }
        else {
          printk("%s%sRTW: ERROR %s, error=%d\n",&_LC0,&_LC0,"sdio_write_port",iVar3);
          uVar5 = 0;
        }
      }
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar5 = 0;
  }
  else {
    printk("%s%sRTW: %s [addr=0x%x cnt=%d] padapter->hw_init_completed == _FALSE\n",&_LC0,&_LC0,
           "sdio_write_port",param_2,param_3);
    uVar5 = 0;
  }
  return uVar5;
}
