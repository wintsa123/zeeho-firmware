// 功能：实现 phydm_bw_fixed_setting：处理相关业务逻辑；调用 odm_set_bb_reg、phydm_bw_fixed_enable，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bw_fixed_setting
// 地址：0xe8eb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bw_fixed_setting(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x42080) == 0) {
    return;
  }
  if ((uVar1 & 0x82080) == 0) {
    if ((uVar1 & 0x40000) == 0) {
      uVar3 = 0;
      uVar2 = 0;
    }
    else {
      uVar3 = 0xc0000000;
      uVar2 = 0x878;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined1 *)(param_1 + 0x4162);
    uVar3 = 0xf;
    uVar2 = 0x840;
  }
  if (**(char **)(param_1 + 200) == '\x01') {
    odm_set_bb_reg(param_1,uVar2,uVar3,uVar4);
  }
  else if (**(char **)(param_1 + 200) == '\x02') {
    odm_set_bb_reg(param_1,uVar2,uVar3,uVar4);
  }
  else {
    odm_set_bb_reg(param_1,uVar2,uVar3,0);
  }
  phydm_bw_fixed_enable(param_1,1);
  return;
}
