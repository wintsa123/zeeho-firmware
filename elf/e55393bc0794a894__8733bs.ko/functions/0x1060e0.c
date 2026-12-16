// 功能：实现 _halrf_tssi_set_txpwr_bb_com_8733b：设置、写入或发送数据；调用 printk、odm_set_bb_reg、_halrf_tssi_set_powerlevel_8733b，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：_halrf_tssi_set_txpwr_bb_com_8733b
// 地址：0x1060e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_txpwr_bb_com_8733b
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = **(byte **)(param_1 + 0x111c);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_tssi_set_txpwr_bb_com_8733b",
           param_4);
  }
  if (*(char *)(param_1 + 0x333f) == '\x02') {
    odm_set_bb_reg(param_1,0x3a00,0xffffffff,0);
    odm_set_bb_reg(param_1,0x3a04,0xffffffff,0);
    odm_set_bb_reg(param_1,0x3a08,0xffffffff,0);
    odm_set_bb_reg(param_1,0x3a0c,0xffffffff,0);
    odm_set_bb_reg(param_1,0x3a10,0xffffffff,0);
    odm_set_bb_reg(param_1,0x3a14,0xffffffff,0);
  }
  else {
    _halrf_tssi_set_powerlevel_8733b(param_1,0,param_2);
  }
  odm_set_bb_reg(param_1,0x4300,0x1f,0);
  odm_set_bb_reg(param_1,0x4300,0xffff00,0xff);
  odm_set_bb_reg(param_1,0x4300,0x7000000,4);
  odm_set_bb_reg(param_1,0x4300,0xf0000000,4);
  if ((bVar1 < 0xf) &&
     ((*(char *)(param_1 + 0x65) - 2U & 0xfd) == 0 || *(char *)(param_1 + 0x65) == '\t')) {
    odm_set_bb_reg(param_1,0x4304,0xffff,0x8080);
  }
  else {
    odm_set_bb_reg(param_1,0x4304,0xffff,0);
  }
  odm_set_bb_reg(param_1,0x4304,0xffff0000,0);
  odm_set_bb_reg(param_1,0x4308,0xffffffff,0x5c545c50);
  odm_set_bb_reg(param_1,0x430c,0xffffffff,0x3f3f3f3f);
  odm_set_bb_reg(param_1,0x4310,0xffffffff,0x3f3f3f);
  odm_set_bb_reg(param_1,0x4314,0x1ff,0);
  odm_set_bb_reg(param_1,0x4314,0x7000,7);
  odm_set_bb_reg(param_1,0x4314,0x38000,7);
  odm_set_bb_reg(param_1,0x4314,0x7c0000,0x1f);
  odm_set_bb_reg(param_1,0x4314,0xf800000,0);
  odm_set_bb_reg(param_1,0x4318,0xffff,0x807f);
  odm_set_bb_reg(param_1,0x4318,0x7fff0000);
  odm_set_bb_reg(param_1,0x431c,0xffffffff,0x76280a);
  odm_set_bb_reg(param_1,0x4320,0x7f,0);
  odm_set_bb_reg(param_1,0x4320,0x100,1);
  odm_set_bb_reg(param_1,0x4320,0xfe00,0);
  odm_set_bb_reg(param_1,0x4320,0xff0000,0x88);
  odm_set_bb_reg(param_1,0x4320,0xf000000,2);
  odm_set_bb_reg(param_1,0x4324,0xffffffff,0x807f807f);
  odm_set_bb_reg(param_1,0x4328,0xffffff,0x280200);
  odm_set_bb_reg(param_1,0x4328,0x7f000000,0x43);
  odm_set_bb_reg(param_1,0x432c,0xff,0x50);
  odm_set_bb_reg(param_1,0x432c,0x1ff00,0xff);
  odm_set_bb_reg(param_1,0x432c,0x1ff00000,0x100);
  odm_set_bb_reg(param_1,0x4330,0xfff,0x800);
  odm_set_bb_reg(param_1,0x4330,0x3ff0000,0);
  odm_set_bb_reg(param_1,0x4338,0xfff,0x800);
  odm_set_bb_reg(param_1,0x4338,0x3ff0000,0);
  odm_set_bb_reg(param_1,0x433c,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4340,0xfff,0x800);
  odm_set_bb_reg(param_1,0x4340,0x3ff0000,0);
  odm_set_bb_reg(param_1,0x4344,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4348,0xfff,0x800);
  odm_set_bb_reg(param_1,0x434c,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4350,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4354,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4358,0xffffffff,0);
  odm_set_bb_reg(param_1,0x435c,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4360,3,0);
  odm_set_bb_reg(param_1,0x4360,0x1fffff0,0x1f1f1f);
  odm_set_bb_reg(param_1,0x4364,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4368,0xffffffff,0);
  odm_set_bb_reg(param_1,0x436c,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4370,0x1fffff,0x1f1f1f);
  odm_set_bb_reg(param_1,0x4374,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4378,0xffffffff,0);
  odm_set_bb_reg(param_1,0x437c,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4380,0xffffffff,2);
  odm_set_bb_reg(param_1,0x4384,0xffffffff,0x100000ff);
  odm_set_bb_reg(param_1,0x4388,0xffffffff,0);
  odm_set_bb_reg(param_1,0x438c,0x7fff,0x4040);
  odm_set_bb_reg(param_1,0x438c,0xffff0000,0xa0a0);
  odm_set_bb_reg(param_1,0x4390,0xffff,0x4040);
  odm_set_bb_reg(param_1,0x4390,0xffff0000,0x8080);
  odm_set_bb_reg(param_1,0x4394,0x7fff,0x4040);
  odm_set_bb_reg(param_1,0x4394,0xffff0000,0xa4a4);
  odm_set_bb_reg(param_1,0x4398,0xffff,0x8080);
  odm_set_bb_reg(param_1,0x4398,0xffff0000,0x8080);
  odm_set_bb_reg(param_1,0x439c,7,1);
  odm_set_bb_reg(param_1,0x439c,0xffffff0,0x80080);
  odm_set_bb_reg(param_1,0x439c,0x30000000,0);
  odm_set_bb_reg(param_1,0x43a0,0xffffffff,0);
  odm_set_bb_reg(param_1,0x43a4,0x1fff,0);
  odm_set_bb_reg(param_1,0x43a4,0x10000,1);
  odm_set_bb_reg(param_1,0x43a8,0x1f,0);
  odm_set_bb_reg(param_1,0x43a8,0xf00,0xd);
  if ((bVar1 < 0xf) &&
     ((*(char *)(param_1 + 0x65) - 2U & 0xfd) == 0 || *(char *)(param_1 + 0x65) == '\t')) {
    odm_set_bb_reg(param_1,0x43a8,0xf000,0xf);
  }
  else {
    odm_set_bb_reg(param_1,0x43a8,0xf000,0);
  }
  odm_set_bb_reg(param_1,0x43a8,0x70000,7);
  odm_set_bb_reg(param_1,0x43a8,0x380000,0);
  odm_set_bb_reg(param_1,0x43a8,0x3c00000,0xd);
  odm_set_bb_reg(param_1,0x43a8,0x7c000000,0x1d);
  odm_set_bb_reg(param_1,0x43ac,0xffff,0x4040);
  odm_set_bb_reg(param_1,0x1ca4,0x40000000,1);
  odm_set_bb_reg(param_1,0x1c84,0xfc00,8);
  odm_set_bb_reg(param_1,0x1c84,0x3c0,1);
  return;
}
