// 功能：设置 hw_value_8733b。
// 名称：set_hw_value_8733b
// 地址：0xc3c96
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 set_hw_value_8733b(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","set_hw_value_8733b");
  if (param_3 == (undefined4 *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]null pointer\n");
    uVar2 = 0x2c;
  }
  else {
    iVar1 = set_hw_value_87xx(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      switch(param_2) {
      case 0x67:
        cfg_ampdu_8733b(param_1,param_3);
        uVar2 = 0;
        break;
      default:
        return 0x12;
      case 0x6b:
        cfg_rxgck_fifo_8733b(param_1,*(undefined1 *)param_3);
        uVar2 = 0;
        break;
      case 0x6c:
        cfg_rx_ignore_8733b(param_1,param_3);
        uVar2 = 0;
        break;
      case 0x6d:
        if (*(int *)(param_1 + 0x1bc) != 2) {
          return 0x5c;
        }
        uVar2 = cfg_tx_fmt_sdio_8733b(param_1,*param_3);
        break;
      case 0x6f:
        uVar2 = 0;
        break;
      case 0x73:
        if (*(int *)(param_1 + 0x1bc) != 2) {
          return 0x5c;
        }
        uVar2 = set_sdio_wt_en_8733b(param_1,1);
        break;
      case 0x74:
        if (*(int *)(param_1 + 0x1bc) != 2) {
          return 0x5c;
        }
        uVar2 = set_sdio_clk_mon_8733b(param_1,*param_3);
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","set_hw_value_8733b");
    }
  }
  return uVar2;
}
