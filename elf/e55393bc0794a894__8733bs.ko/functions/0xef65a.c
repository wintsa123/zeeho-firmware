// 功能：实现 phydm_mp_get_tx_ok：查询、读取或获取所需数据；调用 phydm_mp_get_tx_ok_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_mp_get_tx_ok
// 地址：0xef65a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_get_tx_ok(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    phydm_mp_get_tx_ok_jgr3();
  }
  return;
}
