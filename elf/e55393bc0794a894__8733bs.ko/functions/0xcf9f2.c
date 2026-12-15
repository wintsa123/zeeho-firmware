// 功能：实现 phydm_rx_phy_status_init：初始化、分配或创建对象并建立所需关联；调用 phydm_avg_phystatus_init，读写参数对象字段。
// 名称：phydm_rx_phy_status_init
// 地址：0xcf9f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_phy_status_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x25f1) = 0;
  *(undefined2 *)(param_1 + 0x25f2) = 1;
  *(undefined2 *)(param_1 + 0x25f4) = 0;
  phydm_avg_phystatus_init();
  return;
}
