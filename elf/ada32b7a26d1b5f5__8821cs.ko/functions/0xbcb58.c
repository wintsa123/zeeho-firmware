// 功能：设置 hw_value_88xx。
// 名称：set_hw_value_88xx
// 地址：0xbcb58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int set_hw_value_88xx(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","set_hw_value_88xx");
  if (param_3 == (undefined4 *)0x0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]null ptr-set hw value\n");
    iVar3 = 0x2c;
  }
  else {
    switch(param_2) {
    case 0x62:
      cfg_bw_88xx(param_1,*param_3);
      break;
    case 99:
      cfg_ch_88xx(param_1,*(undefined1 *)param_3);
      break;
    case 100:
      cfg_pri_ch_idx_88xx(param_1,*param_3);
      break;
    case 0x65:
      iVar3 = enable_bb_rf_88xx(param_1,*(undefined1 *)param_3);
      if (iVar3 != 0) {
        return iVar3;
      }
      break;
    case 0x66:
      if (*(int *)(param_1 + 0x1e0) != 2) {
        return 0x17;
      }
      cfg_sdio_tx_page_threshold_88xx(param_1,param_3);
      break;
    default:
      return 0x12;
    case 0x68:
      rx_shift_88xx(param_1,*(undefined1 *)param_3);
      break;
    case 0x69:
      tx_desc_chksum_88xx(param_1,*(undefined1 *)param_3);
      break;
    case 0x6a:
      rx_clk_gate_88xx(param_1,*(undefined1 *)param_3);
      break;
    case 0x6e:
      fast_edca_cfg_88xx(param_1,param_3);
      break;
    case 0x71:
      rts_full_bw_88xx(param_1,*(undefined1 *)param_3);
      break;
    case 0x72:
      pcVar2 = *(code **)(iVar3 + 0xcc);
      bVar1 = (**(code **)(iVar3 + 200))(param_1,0x577);
      (*pcVar2)(param_1,0x577,bVar1 | 8);
      break;
    case 0x75:
      cfg_txfifo_lt_88xx(param_1,param_3);
    }
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","set_hw_value_88xx");
    iVar3 = 0;
  }
  return iVar3;
}
