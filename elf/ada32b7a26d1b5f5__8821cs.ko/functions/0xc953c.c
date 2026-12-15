// 功能：实现 mount_api_8821c：初始化、分配或创建对象并建立所需关联；使用字符串 "[ERR]mac id map malloc!! "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mount_api_8821c
// 地址：0xc953c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mount_api_8821c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x138) = 1;
  *(undefined4 *)(param_1 + 0xbc) = 0x200;
  *(undefined4 *)(param_1 + 0xc0) = 0x200;
  *(undefined4 *)(param_1 + 0xc4) = 0x80;
  *(undefined4 *)(param_1 + 0xe8) = 0x60;
  *(undefined1 *)(param_1 + 0xdc) = 0x40;
  *(undefined4 *)(param_1 + 200) = 0x10000;
  *(undefined4 *)(param_1 + 0xcc) = 0x4000;
  *(undefined1 *)(param_1 + 0xe0) = 0x20;
  *(undefined1 *)(param_1 + 0xe1) = 0x20;
  *(undefined1 *)(param_1 + 0xe4) = 3;
  *(undefined2 *)(param_1 + 0x1ec) = 0x10;
  *(code **)(iVar2 + 0x2c) = init_trx_cfg_8821c;
  *(code **)(iVar2 + 0x28) = init_system_cfg_8821c;
  *(code **)(iVar2 + 0x38) = init_protocol_cfg_8821c;
  *(code **)(iVar2 + 0x30) = init_h2c_8821c;
  *(code **)(iVar2 + 0x208) = pinmux_get_func_8821c;
  *(code **)(iVar2 + 0x20c) = pinmux_set_func_8821c;
  *(code **)(iVar2 + 0x210) = pinmux_free_func_8821c;
  *(code **)(iVar2 + 0x1ac) = get_hw_value_8821c;
  *(code **)(iVar2 + 0x1b0) = set_hw_value_8821c;
  *(code **)(iVar2 + 0x104) = cfg_drv_info_8821c;
  *(code **)(iVar2 + 0xf8) = fill_txdesc_check_sum_8821c;
  *(code **)(iVar2 + 0x23c) = init_low_pwr_8821c;
  *(code **)(iVar2 + 0x24) = pre_init_system_cfg_8821c;
  *(code **)(iVar2 + 0x4c) = init_wmac_cfg_8821c;
  *(code **)(iVar2 + 0x3c) = init_edca_cfg_8821c;
  if (*(uint *)(param_1 + 0x1e0) == 2) {
    *(code **)(iVar2 + 0x54) = init_sdio_cfg_8821c;
    *(code **)(iVar2 + 0x5c) = init_sdio_cfg_8821c;
    *(code **)(iVar2 + 4) = mac_pwr_switch_sdio_8821c;
    *(code **)(iVar2 + 0x1c8) = phy_cfg_sdio_8821c;
    *(code **)(iVar2 + 0x1c4) = pcie_switch_sdio_8821c;
    *(code **)(iVar2 + 0x1ec) = intf_tun_sdio_8821c;
    *(code **)(iVar2 + 0xe8) = tx_allowed_sdio_8821c;
    *(code **)(iVar2 + 0xf0) = get_sdio_tx_addr_8821c;
    *(code **)(iVar2 + 200) = reg_r8_sdio_8821c;
    *(code **)(iVar2 + 0xcc) = reg_w8_sdio_8821c;
    *(code **)(iVar2 + 0xd0) = reg_r16_sdio_8821c;
    *(code **)(iVar2 + 0xd4) = reg_w16_sdio_8821c;
    *(code **)(iVar2 + 0xd8) = reg_r32_sdio_8821c;
    *(code **)(iVar2 + 0xdc) = reg_w32_sdio_8821c;
    *(undefined4 *)(param_1 + 0x100) = 0x100;
    uVar1 = 0;
    if (*(int *)(param_1 + 0xfc) == 0) {
      pcVar3 = *(code **)(*(int *)(param_1 + 300) + 0x4c);
      iVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x120),0x100,reg_w32_sdio_8821c,pcVar3,param_4);
      *(int *)(param_1 + 0xfc) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]mac id map malloc!!\n");
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else if (*(uint *)(param_1 + 0x1e0) < 2) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Undefined IC\n");
    uVar1 = 0x36;
  }
  return uVar1;
}
