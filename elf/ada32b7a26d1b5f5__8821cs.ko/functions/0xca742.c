// 功能：实现 phydm_get_bb_dbg_port_idx：查询、读取或获取所需数据；调用 odm_get_bb_reg、phydm_bb_dbg_port_clock_en，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_bb_dbg_port_idx
// 地址：0xca742
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_bb_dbg_port_idx(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar2 = 0xffffffff;
      uVar1 = 0x908;
    }
    else {
      uVar2 = 0xfff00;
      uVar1 = 0x1c3c;
    }
    odm_get_bb_reg(param_1,uVar1,uVar2);
  }
  else {
    phydm_bb_dbg_port_clock_en(param_1,1);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
  }
  return;
}
