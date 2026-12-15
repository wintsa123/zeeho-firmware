// 功能：实现 mmc_dbg_card_status_get：查询、读取或获取所需数据；调用 mmc_get_card、mmc_send_status、mmc_put_card，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_dbg_card_status_get
// 地址：0x1a02c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_dbg_card_status_get(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;

  mmc_get_card();
  iVar1 = mmc_send_status(param_1,&local_14);
  if (iVar1 == 0) {
    *param_2 = local_14;
    param_2[1] = 0;
  }
  mmc_put_card(param_1);
  return iVar1;
}
