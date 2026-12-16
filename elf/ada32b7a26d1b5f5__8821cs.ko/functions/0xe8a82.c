// 功能：实现 phydm_dis_cck_trx：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dis_cck_trx
// 地址：0xe8a82
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dis_cck_trx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  if (param_2 == 1) {
    uVar4 = *(uint *)(param_1 + 0x50);
    if ((uVar4 & 0x334c000) == 0) {
      if ((uVar4 & 0x820e6) == 0) {
        uVar1 = odm_get_bb_reg(param_1,0xa04,0xf0000000,uVar4,param_4);
        *(undefined1 *)(param_1 + 0x4161) = uVar1;
        odm_set_bb_reg(param_1,0x800,0x1000000,0);
        odm_set_bb_reg(param_1,0xa04,0xf0000000,0);
      }
      else {
        uVar1 = odm_get_bb_reg(param_1,0xa04,0xf0000000,uVar4,param_4);
        *(undefined1 *)(param_1 + 0x4161) = uVar1;
        odm_set_bb_reg(param_1,0x808,0x10000000,0);
        odm_set_bb_reg(param_1,0xa04,0xf0000000,0);
      }
    }
    else if ((uVar4 & 0x1000000) == 0) {
      uVar1 = odm_get_bb_reg(param_1,0x1a04,0xf0000000,uVar4,param_4);
      *(undefined1 *)(param_1 + 0x4161) = uVar1;
      odm_set_bb_reg(param_1,0x1a14,0x300,3);
      odm_set_bb_reg(param_1,0x1a04,0xf0000000,0);
    }
    else {
      *(undefined1 *)(param_1 + 0x4161) = 1;
      odm_set_bb_reg(param_1,0x2a24,0x2000,1);
      odm_set_bb_reg(param_1,0x2a00,2,1);
    }
  }
  else if (param_2 == 2) {
    uVar4 = *(uint *)(param_1 + 0x50);
    if ((uVar4 & 0x334c000) == 0) {
      if ((uVar4 & 0x820e6) == 0) {
        uVar3 = 0x1000000;
        uVar2 = 0x800;
      }
      else {
        uVar3 = 0x10000000;
        uVar2 = 0x808;
      }
      odm_set_bb_reg(param_1,uVar2,uVar3,1);
      odm_set_bb_reg(param_1,0xa04,0xf0000000,*(undefined1 *)(param_1 + 0x4161));
    }
    else if ((uVar4 & 0x1000000) == 0) {
      odm_set_bb_reg(param_1,0x1a14,0x300,0);
      odm_set_bb_reg(param_1,0x1a04,0xf0000000,*(undefined1 *)(param_1 + 0x4161));
    }
    else {
      odm_set_bb_reg(param_1,0x2a24,0x2000,0);
      odm_set_bb_reg(param_1,0x2a00,2,0);
    }
  }
  return;
}
