// 功能：实现 phydm_sco_trk_fc_setting_8733b：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_sco_trk_fc_setting_8733b
// 地址：0xff200
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_sco_trk_fc_setting_8733b(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_90 [30];

  local_90[0xf] = 0;
  local_90[0x10] = 0x1cfea;
  local_90[0x11] = 0x1d0e1;
  local_90[0x12] = 0x1d1d7;
  local_90[0x13] = 0x1d2cd;
  local_90[0x14] = 0x1d3c3;
  local_90[0x15] = 0x1d4b9;
  local_90[0x16] = 0x1d5b0;
  local_90[0x17] = 0x1d6a6;
  local_90[0x18] = 0x1d79c;
  local_90[0x19] = 0x1d892;
  local_90[0x1a] = 0x1d988;
  local_90[0x1b] = 0x1da7f;
  local_90[0x1c] = 0x1db75;
  local_90[0x1d] = 0x1ddc4;
  local_90[0] = 0;
  local_90[1] = 0x27de3;
  local_90[2] = 0x27f35;
  local_90[3] = 0x28088;
  local_90[4] = 0x281da;
  local_90[5] = 0x2832d;
  local_90[6] = 0x2847f;
  local_90[7] = 0x285d2;
  local_90[8] = 0x28724;
  local_90[9] = 0x28877;
  local_90[10] = 0x289c9;
  local_90[0xb] = 0x28b1c;
  local_90[0xc] = 0x28c6e;
  local_90[0xd] = 0x28dc1;
  local_90[0xe] = 0x290ed;
  if (param_2 < 0xf) {
    odm_set_bb_reg(param_1,0x2a38,0x8000000,0);
    odm_set_bb_reg(param_1,0x2a38,0x7ffff00,local_90[param_2 + 0xf]);
    odm_set_bb_reg(param_1,0x2a3c,0xfffff,local_90[param_2]);
  }
  if ((param_2 - 0xd & 0xff) < 2) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x969);
  }
  else if ((param_2 - 0xb & 0xff) < 2) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x96a);
  }
  else if ((param_2 - 1 & 0xff) < 10) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x9aa);
  }
  else if ((param_2 - 0x24 & 0xff) < 0x10) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x494);
  }
  else if ((param_2 - 0x34 & 0xff) < 4) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x493);
  }
  else if ((param_2 - 0x38 & 0xff) < 0x38) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x453);
  }
  else if ((param_2 - 0x70 & 0xff) < 8) {
    odm_set_bb_reg(param_1,0xc30,0xfff,0x452);
  }
  else {
    if ((param_2 - 0x78 & 0xff) < 0x35) {
      uVar1 = 0x412;
    }
    else {
      uVar1 = 0x411;
    }
    odm_set_bb_reg(param_1,0xc30,0xfff,uVar1);
  }
  return;
}
