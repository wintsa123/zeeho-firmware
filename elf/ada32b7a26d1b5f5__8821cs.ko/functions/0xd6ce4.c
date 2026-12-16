// 功能：实现 phydm_fa_cnt_statistics_ac：处理相关业务逻辑；调用 odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fa_cnt_statistics_ac
// 地址：0xd6ce4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_cnt_statistics_ac(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    return;
  }
  uVar2 = odm_get_bb_reg(param_1,0xf50,0xffffffff);
  *(uint *)(param_1 + 0x3e9c) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x3ea4) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0xfcc,0xffff);
  *(uint *)(param_1 + 0x3ea0) = (uint)uVar1;
  uVar1 = odm_get_bb_reg(param_1,0xfc8,0xffff0000);
  *(uint *)(param_1 + 0x3ea8) = (uint)uVar1;
  uVar2 = odm_get_bb_reg(param_1,0xfcc,0xffffffff);
  *(uint *)(param_1 + 0x3e10) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0xfd0,0xffffffff);
  *(uint *)(param_1 + 0x3e14) = (uint)uVar1;
  uVar2 = odm_get_bb_reg(param_1,0xfbc,0xffffffff);
  *(uint *)(param_1 + 0x3ddc) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x3de0) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0xfc0,0xffffffff);
  *(uint *)(param_1 + 0x3de4) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x3df0) = uVar2 >> 0x10;
  uVar1 = odm_get_bb_reg(param_1,0xfc4,0xffffffff);
  *(uint *)(param_1 + 0x3de8) = (uint)uVar1;
  *(uint *)(param_1 + 0x3dec) = (uint)uVar1;
  uVar1 = odm_get_bb_reg(param_1,0xfc8,0xffffffff);
  *(uint *)(param_1 + 0x3df4) = (uint)uVar1;
  uVar3 = odm_get_bb_reg(param_1,0xf48,0xffff);
  *(undefined4 *)(param_1 + 0x3df8) = uVar3;
  uVar3 = odm_get_bb_reg(param_1,0xa5c,0xffff);
  *(undefined4 *)(param_1 + 0x3e00) = uVar3;
  uVar2 = odm_get_bb_reg(param_1,0xf08,0xffffffff);
  *(uint *)(param_1 + 0x3e18) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x3e1c) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf04,0xffffffff);
  *(uint *)(param_1 + 0x3e2c) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x3e30) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf14,0xffffffff);
  *(uint *)(param_1 + 0x3e34) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x3e38) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf1c,0xffffffff);
  *(uint *)(param_1 + 0x3e7c) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x3e78) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0xf10,0xffffffff);
  *(uint *)(param_1 + 0x3e3c) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x3e40) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf18,0xffffffff);
  *(uint *)(param_1 + 0x3e88) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x3e84) = uVar2 >> 0x10;
  uVar2 = odm_get_bb_reg(param_1,0xf0c,0xffffffff);
  *(uint *)(param_1 + 0x3e4c) = uVar2 >> 0x10;
  *(uint *)(param_1 + 0x3e50) = uVar2 & 0xffff;
  uVar2 = odm_get_bb_reg(param_1,0xf54,0xffffffff);
  *(uint *)(param_1 + 0x3e94) = uVar2 & 0xffff;
  *(uint *)(param_1 + 0x3e90) = uVar2 >> 0x10;
  iVar4 = odm_get_bb_reg(param_1,0x808,0x10000000);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x3e04) = *(undefined4 *)(param_1 + 0x3df8);
    *(undefined4 *)(param_1 + 0x3e20) = *(undefined4 *)(param_1 + 0x3e18);
  }
  else {
    *(int *)(param_1 + 0x3e04) = *(int *)(param_1 + 0x3df8) + *(int *)(param_1 + 0x3e00);
    *(int *)(param_1 + 0x3e20) = *(int *)(param_1 + 0x3e1c) + *(int *)(param_1 + 0x3e18);
  }
  return;
}
