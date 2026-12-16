// 功能：实现 phydm_bb_dbg_port_header_sel：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bb_dbg_port_header_sel
// 地址：0xca6fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_dbg_port_header_sel
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) {
    odm_set_bb_reg(param_1,0x8f8,0x3c00000,param_2,param_4);
  }
  return;
}
