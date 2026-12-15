// 功能：实现 halrf_set_pwr_track：设置、写入或发送数据；调用 configure_txpower_track、odm_clear_txpowertracking_state、halrf_do_tssi、halrf_calculate_tssi_codeword、halrf_set_tssi_codeword，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_set_pwr_track
// 地址：0xf5b06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_set_pwr_track(int param_1,int param_2)

{
  byte bVar1;
  undefined1 auStack_44 [5];
  byte local_3f;
  code *local_38;

  configure_txpower_track(param_1,auStack_44);
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) & 0xfffffffe;
    odm_clear_txpowertracking_state(param_1);
    halrf_do_tssi(param_1);
    halrf_calculate_tssi_codeword(param_1);
    halrf_set_tssi_codeword(param_1);
    if (local_3f != 0) {
      bVar1 = 0;
      do {
        (*local_38)(param_1,6,bVar1,0);
        bVar1 = bVar1 + 1;
      } while (bVar1 < local_3f);
    }
  }
  else {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) | 1;
    if ((*(int *)(param_1 + 0x50) != 0x1000000) && ((*(byte *)(param_1 + 0x333f) & 0xfd) == 1)) {
      halrf_do_tssi(param_1);
    }
    halrf_tssi_get_efuse(param_1);
    halrf_do_tssi(param_1);
  }
  if ((byte)(*(char *)(param_1 + 0x333f) - 2U) < 4) {
    halrf_txgapk_reload_tx_gain(param_1);
  }
  return;
}
