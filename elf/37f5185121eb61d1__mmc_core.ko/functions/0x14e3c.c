// 功能：实现 mmc_attach_mmc：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、mmc_set_bus_mode、mmc_send_op_cond、mmc_attach_bus，使用字符串 "drivers/mmc/core/mmc.c"，并访问全局量 DAT_0001a81c，根据条件分支处理。
// 名称：mmc_attach_mmc
// 地址：0x14e3c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_attach_mmc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14 [2];

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14ed4);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/mmc.c",0x84e);
  }
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    mmc_set_bus_mode(param_1,1);
  }
  iVar2 = mmc_send_op_cond(param_1,0,local_14);
  if (iVar2 == 0) {
    mmc_attach_bus(param_1,&DAT_0001a81c);
    if (*(int *)(param_1 + 0x164) != 0) {
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x164);
    }
    if ((-1 < *(int *)(param_1 + 0x174) << 0x1b) ||
       (iVar2 = mmc_spi_read_ocr(param_1,1,local_14), iVar2 == 0)) {
      iVar2 = mmc_select_voltage(param_1,local_14[0]);
      if (iVar2 == 0) {
        iVar2 = -0x16;
      }
      else {
        iVar2 = FUN_000135f8(param_1,iVar2,0);
        if (iVar2 == 0) {
          mmc_release_host(param_1);
          iVar2 = mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
          if (iVar2 == 0) {
            __mmc_claim_host(param_1,0);
            return 0;
          }
          mmc_remove_card(*(undefined4 *)(param_1 + 0x1dc));
          __mmc_claim_host(param_1,0);
          *(undefined4 *)(param_1 + 0x1dc) = 0;
        }
      }
    }
    mmc_detach_bus(param_1);
    iVar3 = *(int *)(param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC40,iVar3,iVar2);
  }
  return iVar2;
}
