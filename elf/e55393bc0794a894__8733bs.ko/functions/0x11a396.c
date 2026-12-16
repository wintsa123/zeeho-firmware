// 功能：实现 mpt_ProQueryCalTxPower：查询、读取或获取所需数据；调用 mpt_to_mgnt_rate、mgn_rate_to_rs、rtw_hal_get_tx_power_index、dump_tx_power_index_inline、hal_mpt_SetTxPower，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mpt_ProQueryCalTxPower
// 地址：0x11a396
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mpt_ProQueryCalTxPower(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_2d [13];

  iVar4 = *(int *)(param_1 + 0x44f0);
  uVar2 = mpt_to_mgnt_rate(*(undefined4 *)(param_1 + 0x3604));
  uVar3 = mgn_rate_to_rs();
  uVar3 = rtw_hal_get_tx_power_index
                    (param_1,param_2,uVar3,uVar2,*(undefined4 *)(iVar4 + 0x40),
                     *(undefined4 *)(iVar4 + 0x44),*(undefined1 *)(iVar4 + 0x48),0,auStack_2d);
  dump_tx_power_index_inline
            (0,param_1,param_2,*(undefined4 *)(iVar4 + 0x40),*(undefined1 *)(iVar4 + 0x48),uVar2,
             uVar3,auStack_2d);
  uVar1 = (undefined1)uVar3;
  *(undefined1 *)(param_1 + 0x3168) = uVar1;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x360a) = uVar1;
  }
  else if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x360b) = uVar1;
  }
  else if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0x360c) = uVar1;
  }
  else if (param_2 == 3) {
    *(undefined1 *)(param_1 + 0x360d) = uVar1;
  }
  hal_mpt_SetTxPower(param_1);
  return uVar3;
}
