// 功能：实现 phydm_la_mac_clk_en：处理相关业务逻辑；调用 odm_set_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_mac_clk_en
// 地址：0xe0344
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_mac_clk_en(int param_1,undefined4 param_2)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    return;
  }
  odm_set_mac_reg(param_1,0x1008,2,param_2);
  odm_set_mac_reg(param_1,0x1000,0xc0,0);
  odm_set_mac_reg(param_1,0x1000,0x3000,3);
  return;
}
