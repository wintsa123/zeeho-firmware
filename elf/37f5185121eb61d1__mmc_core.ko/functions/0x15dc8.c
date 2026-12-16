// 功能：实现 mmc_sd_detect：处理相关业务逻辑；调用 software_udf、func_0x00015ce8、mmc_get_card、_mmc_detect_card_removed、mmc_put_card，根据条件分支处理，读写参数对象字段。
// 名称：mmc_sd_detect
// 地址：0x15dc8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sd_detect(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15e0e);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    func_0x00015ce8();
    return;
  }
  mmc_get_card();
  iVar2 = _mmc_detect_card_removed(param_1);
  mmc_put_card(*(undefined4 *)(param_1 + 0x1dc));
  if (iVar2 == 0) {
    return;
  }
  mmc_sd_remove(param_1);
  __mmc_claim_host(param_1,0);
  mmc_detach_bus(param_1);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return;
}
