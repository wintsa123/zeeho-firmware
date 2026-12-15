// 功能：实现 _halrf_get_power_offset_by_thermal_8733b：查询、读取或获取所需数据；调用 phydm_get_tx_rate、memcpy、printk、odm_move_memory，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，并访问全局量 DAT_00125df4，根据条件分支处理。
// 名称：_halrf_get_power_offset_by_thermal_8733b
// 地址：0xf1122
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _halrf_get_power_offset_by_thermal_8733b(int param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_23c [30];
  undefined1 auStack_21e [30];
  undefined1 auStack_200 [30];
  undefined1 auStack_1e2 [30];
  undefined1 auStack_1c4 [30];
  undefined1 auStack_1a6 [30];
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined2 local_16c;
  undefined4 local_16a;
  undefined4 local_166;
  undefined4 local_162;
  undefined4 local_15e;
  undefined4 local_15a;
  undefined4 local_156;
  undefined4 local_152;
  undefined2 local_14e;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 local_130;
  undefined4 local_12e;
  undefined4 local_12a;
  undefined4 local_126;
  undefined4 local_122;
  undefined4 local_11e;
  undefined4 local_11a;
  undefined4 local_116;
  undefined2 local_112;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 local_f4;
  undefined4 local_f2;
  undefined4 local_ee;
  undefined4 local_ea;
  undefined4 local_e6;
  undefined4 local_e2;
  undefined4 local_de;
  undefined4 local_da;
  undefined2 local_d6;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined2 local_b8;
  undefined4 local_b6;
  undefined4 local_b2;
  undefined4 local_ae;
  undefined4 local_aa;
  undefined4 local_a6;
  undefined4 local_a2;
  undefined4 local_9e;
  undefined2 local_9a;
  char local_98 [30];
  undefined2 local_7a;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  char local_5c [30];
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  cVar1 = **(char **)(param_1 + 0x111c);
  uVar2 = phydm_get_tx_rate();
  local_3e = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_5c[0] = '\0';
  local_5c[1] = '\0';
  local_5c[2] = '\0';
  local_5c[3] = '\0';
  local_5c[4] = '\0';
  local_5c[5] = '\0';
  local_5c[6] = '\0';
  local_5c[7] = '\0';
  local_5c[8] = '\0';
  local_5c[9] = '\0';
  local_5c[10] = '\0';
  local_5c[0xb] = '\0';
  local_5c[0xc] = '\0';
  local_5c[0xd] = '\0';
  local_5c[0xe] = '\0';
  local_5c[0xf] = '\0';
  local_5c[0x10] = '\0';
  local_5c[0x11] = '\0';
  local_5c[0x12] = '\0';
  local_5c[0x13] = '\0';
  local_5c[0x14] = '\0';
  local_5c[0x15] = '\0';
  local_5c[0x16] = '\0';
  local_5c[0x17] = '\0';
  local_5c[0x18] = '\0';
  local_5c[0x19] = '\0';
  local_5c[0x1a] = '\0';
  local_5c[0x1b] = '\0';
  local_5c[0x1c] = '\0';
  local_5c[0x1d] = '\0';
  local_7a = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  local_98[4] = '\0';
  local_98[5] = '\0';
  local_98[6] = '\0';
  local_98[7] = '\0';
  local_98[8] = '\0';
  local_98[9] = '\0';
  local_98[10] = '\0';
  local_98[0xb] = '\0';
  local_98[0xc] = '\0';
  local_98[0xd] = '\0';
  local_98[0xe] = '\0';
  local_98[0xf] = '\0';
  local_98[0x10] = '\0';
  local_98[0x11] = '\0';
  local_98[0x12] = '\0';
  local_98[0x13] = '\0';
  local_98[0x14] = '\0';
  local_98[0x15] = '\0';
  local_98[0x16] = '\0';
  local_98[0x17] = '\0';
  local_98[0x18] = '\0';
  local_98[0x19] = '\0';
  local_98[0x1a] = '\0';
  local_98[0x1b] = '\0';
  local_98[0x1c] = '\0';
  local_98[0x1d] = '\0';
  local_b6 = 0x1000000;
  local_b2 = 0x2020201;
  local_ae = 0x4040303;
  local_aa = 0x5050504;
  local_a6 = 0x6060606;
  local_a2 = 0x6060606;
  local_9e = 0x6060606;
  local_9a = 0x606;
  local_d4 = 0x1000000;
  uStack_d0 = 0x2020201;
  uStack_cc = 0x4040303;
  uStack_c8 = 0x5050504;
  local_c4 = 0x6060606;
  uStack_c0 = 0x6060606;
  uStack_bc = 0x6060606;
  local_b8 = 0x606;
  local_f2 = 0x1000000;
  local_ee = 0x2020201;
  local_ea = 0x4040303;
  local_e6 = 0x5050504;
  local_e2 = 0x6060606;
  local_de = 0x6060606;
  local_da = 0x6060606;
  local_d6 = 0x606;
  local_110 = 0x1000000;
  uStack_10c = 0x2020201;
  uStack_108 = 0x4040303;
  uStack_104 = 0x5050504;
  local_100 = 0x6060606;
  uStack_fc = 0x6060606;
  uStack_f8 = 0x6060606;
  local_f4 = 0x606;
  local_12e = 0x1010000;
  local_12a = 0x3020202;
  local_126 = 0x4040303;
  local_122 = 0x6060505;
  local_11e = 0x6060606;
  local_11a = 0x7070707;
  local_116 = 0x7070707;
  local_112 = 0x707;
  local_14c = 0x1000000;
  uStack_148 = 0x2020101;
  uStack_144 = 0x3030302;
  uStack_140 = 0x5040404;
  local_13c = 0x5050505;
  uStack_138 = 0x6060606;
  uStack_134 = 0x6060606;
  local_130 = 0x606;
  local_16a = 0x1010000;
  local_166 = 0x3020202;
  local_162 = 0x4030303;
  local_15e = 0x5050404;
  local_15a = 0x6060606;
  local_156 = 0x7070707;
  local_152 = 0x7070707;
  local_14e = 0x707;
  local_188 = 0x1000000;
  uStack_184 = 0x2020101;
  uStack_180 = 0x3030302;
  uStack_17c = 0x5040404;
  local_178 = 0x5050505;
  uStack_174 = 0x6060606;
  uStack_170 = 0x6060606;
  local_16c = 0x606;
  memcpy(auStack_1e2,&DAT_00125df4,0x5a);
  memcpy(auStack_23c,&DAT_00125e50,0x5a);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC38,&_LC38,
           "_halrf_get_power_offset_by_thermal_8733b");
  }
  if ((byte)(cVar1 - 1U) < 0xe) {
    if ((uVar2 < 0x17) && ((0x400814U >> (uVar2 & 0xff) & 1) != 0)) {
      odm_move_memory(param_1,&local_3e,&local_b6,0x1e);
      odm_move_memory(param_1,local_5c,&local_d4,0x1e);
      odm_move_memory(param_1,&local_7a,&local_f2,0x1e);
      odm_move_memory(param_1,local_98,&local_110,0x1e);
    }
    else {
      odm_move_memory(param_1,&local_3e,&local_12e,0x1e);
      odm_move_memory(param_1,local_5c,&local_14c,0x1e);
      odm_move_memory(param_1,&local_7a,&local_16a,0x1e);
      odm_move_memory(param_1,local_98,&local_188,0x1e);
    }
  }
  else {
    if ((byte)(cVar1 - 0x24U) < 0x1d) {
      odm_move_memory(param_1,&local_3e,auStack_23c,0x1e);
      odm_move_memory(param_1,local_5c,auStack_1e2,0x1e);
      goto LAB_000f13c4;
    }
    if ((byte)(cVar1 + 0x9cU) < 0x2d) {
      odm_move_memory(param_1,&local_3e,auStack_21e,0x1e);
      odm_move_memory(param_1,local_5c,auStack_1c4,0x1e);
      goto LAB_000f13c4;
    }
  }
  if ((byte)(cVar1 + 0x6bU) < 0x1d) {
    odm_move_memory(param_1,&local_3e,auStack_200,0x1e);
    odm_move_memory(param_1,local_5c,auStack_1a6,0x1e);
  }
LAB_000f13c4:
  if ((int)param_3 < 0) {
    if ((int)param_3 < -0x1d) {
      uVar2 = 0x1d;
    }
    else {
      uVar2 = -param_3 & 0xff;
    }
    if (param_2 == 0) {
      cVar1 = local_5c[uVar2];
    }
    else {
      cVar1 = local_98[uVar2];
    }
    iVar3 = (int)cVar1;
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] Temp is lower\n",&_LC38,&_LC38);
    }
  }
  else {
    if (0x1c < (int)param_3) {
      param_3 = 0x1d;
    }
    if (param_2 == 0) {
      cVar1 = local_5c[(param_3 & 0xff) + 0x1e];
    }
    else {
      cVar1 = local_98[(param_3 & 0xff) + 0x1e];
    }
    iVar3 = (int)cVar1;
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] Temp is higher\n",&_LC38,&_LC38);
    }
  }
  return iVar3;
}
