// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 bw_debug、d，使用字符串 "check_match_state return %d(cfg->lmp_subversi…"，并访问全局量 DAT_00040650，根据条件分支处理。
// 名称：FUN_00024584
// 地址：0x24584
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int FUN_00024584(int param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;

  psVar1 = &DAT_00040650;
  if (DAT_00040650 == 0) {
    iVar3 = 0;
  }
  else if (param_1 == 0) {
    iVar3 = 0;
    sVar2 = DAT_00040650;
    do {
      if (((hw_cfg_cb._8_2_ == sVar2) &&
          ((*(uint *)(psVar1 + 2) == 0xffffffff ||
           ((1 << (uint)hw_cfg_cb[0x18] & *(uint *)(psVar1 + 2)) != 0)))) &&
         ((*(uint *)(psVar1 + 4) == 0xffffffff ||
          ((1 << (uint)hw_cfg_cb[0x19] & *(uint *)(psVar1 + 4)) != 0)))) {
        iVar3 = iVar3 + 1;
      }
      psVar1 = psVar1 + 0x14;
      sVar2 = *psVar1;
    } while (sVar2 != 0);
  }
  else {
    iVar3 = 0;
    sVar2 = DAT_00040650;
    do {
      if (((hw_cfg_cb._8_2_ == sVar2) &&
          ((*(uint *)(psVar1 + 2) == 0xffffffff ||
           ((*(uint *)(psVar1 + 2) & 1 << (uint)hw_cfg_cb[0x18]) != 0)))) &&
         (((*(uint *)(psVar1 + 4) == 0xffffffff ||
           ((*(uint *)(psVar1 + 4) & 1 << (uint)hw_cfg_cb[0x19]) != 0)) &&
          ((*(uint *)(psVar1 + 6) == 0xffffffff ||
           ((*(uint *)(psVar1 + 6) & 1 << (uint)hw_cfg_cb[0x1a]) != 0)))))) {
        iVar3 = iVar3 + 1;
      }
      psVar1 = psVar1 + 0x14;
      sVar2 = *psVar1;
    } while (sVar2 != 0);
  }
  bw_debug(stdout,
           "check_match_state return %d(cfg->lmp_subversion:0x%x cfg->hci_vesion:0x%x cfg->hci_revision:0x%x cfg->chip_type:0x%x mask:%08x)\n"
           ,iVar3,hw_cfg_cb._8_2_,hw_cfg_cb[0x18],hw_cfg_cb[0x19],hw_cfg_cb[0x1a],param_1);
  return iVar3;
}
