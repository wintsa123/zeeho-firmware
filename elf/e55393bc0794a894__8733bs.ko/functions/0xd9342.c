// 功能：实现 phydm_set_crystal_cap_reg：设置、写入或发送数据；调用 odm_set_mac_reg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_set_crystal_cap_reg
// 地址：0xd9342
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_set_crystal_cap_reg(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x3dc4000) == 0) {
    param_2 = param_2 & 0x3f;
    uVar1 = param_2 | param_2 << 6;
  }
  else {
    param_2 = param_2 & 0x7f;
    uVar1 = param_2 | param_2 << 7;
  }
  *(char *)(param_1 + 0x60ce) = (char)param_2;
  if (((uVar2 & 0x401) == 0) && ((uVar2 & 0x1000000) != 0)) {
    odm_set_mac_reg(param_1,0x103c,0xfffc00,uVar1);
  }
  return 1;
}
