// 功能：实现 hal_mpt_query_phytxok：查询、读取或获取所需数据；调用 phydm_mp_get_tx_ok、rtw_hal_read_bbreg、rtw_reset_phy_trx_ok_counters，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hal_mpt_query_phytxok
// 地址：0xabd8e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int hal_mpt_query_phytxok(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 8) {
    iVar4 = *(int *)(param_1 + 0x44f0);
    phydm_mp_get_tx_ok(iVar4 + 0x3e98,*(undefined1 *)(param_1 + 0x316a),param_3,0x316a,param_4);
    uVar1 = *(ushort *)(iVar4 + 0xa298);
  }
  else {
    if ((byte)(*(char *)(param_1 + 0x3731) - 1U) < 4) {
      uVar2 = 0xffff;
    }
    else {
      uVar2 = 0xffff0000;
    }
    uVar1 = rtw_hal_read_bbreg(param_1,0xf50,uVar2);
  }
  uVar3 = (uint)uVar1;
  if (50000 < uVar3) {
    rtw_reset_phy_trx_ok_counters(param_1);
    *(uint *)(param_1 + 0x3030) = *(int *)(param_1 + 0x3030) + uVar3;
    uVar3 = 0;
  }
  return *(int *)(param_1 + 0x3030) + uVar3;
}
