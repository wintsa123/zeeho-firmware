// 功能：实现 _halrf_tssi_set_tmeter_tbl_8733b：设置、写入或发送数据；调用 phydm_get_tx_rate、memset、printk、odm_set_bb_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，包含循环遍历。
// 名称：_halrf_tssi_set_tmeter_tbl_8733b
// 地址：0x1067f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_tmeter_tbl_8733b(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined2 local_c2;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  char local_a4 [30];
  undefined2 local_86;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  byte local_68 [68];

  cVar1 = **(char **)(param_1 + 0x111c);
  uVar2 = phydm_get_tx_rate();
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  memset(local_68 + 4,0,0x3c);
  local_86 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_a4[0] = '\0';
  local_a4[1] = '\0';
  local_a4[2] = '\0';
  local_a4[3] = '\0';
  local_a4[4] = '\0';
  local_a4[5] = '\0';
  local_a4[6] = '\0';
  local_a4[7] = '\0';
  local_a4[8] = '\0';
  local_a4[9] = '\0';
  local_a4[10] = '\0';
  local_a4[0xb] = '\0';
  local_a4[0xc] = '\0';
  local_a4[0xd] = '\0';
  local_a4[0xe] = '\0';
  local_a4[0xf] = '\0';
  local_a4[0x10] = '\0';
  local_a4[0x11] = '\0';
  local_a4[0x12] = '\0';
  local_a4[0x13] = '\0';
  local_a4[0x14] = '\0';
  local_a4[0x15] = '\0';
  local_a4[0x16] = '\0';
  local_a4[0x17] = '\0';
  local_a4[0x18] = '\0';
  local_a4[0x19] = '\0';
  local_a4[0x1a] = '\0';
  local_a4[0x1b] = '\0';
  local_a4[0x1c] = '\0';
  local_a4[0x1d] = '\0';
  local_c2 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_tssi_set_tmeter_tbl_8733b");
  }
  odm_set_bb_reg(param_1,0x4380,7,3);
  odm_set_bb_reg(param_1,0x4380,0xff0,*(undefined1 *)(param_1 + 0x2e04));
  odm_set_bb_reg(param_1,0x4380,0xff000,0);
  odm_set_bb_reg(param_1,0x4380,0xfff00000);
  if (*(char *)(param_1 + 0x333f) == '\x04') {
    pbVar4 = local_68;
    do {
      pbVar5 = pbVar4 + (0x4200 - (int)local_68);
      odm_set_bb_reg(param_1,pbVar5,0xffffffff,
                     (uint)*pbVar4 | (int)(char)pbVar4[3] << 0x18 | (uint)pbVar4[1] << 8 |
                     (uint)pbVar4[2] << 0x10);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        uVar3 = odm_get_bb_reg(param_1,pbVar5,0xffffffff);
        printk("%s%sRTW: [RF] [RF][TSSI]TSSI_CAL reg0x%x = 0x%x\n",&_LC2,&_LC2,pbVar5,uVar3);
      }
      pbVar4 = pbVar4 + 4;
    } while (pbVar4 != local_68 + 0x40);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI]TSSI_CAL, return!\n",&_LC2,&_LC2);
    }
  }
  else {
    if ((uVar2 < 0x17) && ((0x400814U >> (uVar2 & 0xff) & 1) != 0)) {
      odm_move_memory(param_1,&local_86,param_1 + 0x4b9b,0x1e);
      odm_move_memory(param_1,local_a4,param_1 + 0x4bb9,0x1e);
      odm_move_memory(param_1,&local_c2,param_1 + 0x4bd7,0x1e);
      odm_move_memory(param_1,&local_e0,param_1 + 0x4bf5,0x1e);
    }
    else if ((byte)(cVar1 - 1U) < 0xe) {
      odm_move_memory(param_1,&local_86,param_1 + 0x4c8b,0x1e);
      odm_move_memory(param_1,local_a4,param_1 + 0x4ca9,0x1e);
      odm_move_memory(param_1,&local_c2,param_1 + 0x4cc7,0x1e);
      odm_move_memory(param_1,&local_e0,param_1 + 0x4ce5,0x1e);
    }
    else if ((byte)(cVar1 - 0x24U) < 0x1d) {
      odm_move_memory(param_1,&local_86,param_1 + 0x4d7b,0x1e);
      odm_move_memory(param_1,local_a4,param_1 + 0x4df3,0x1e);
      odm_move_memory(param_1,&local_c2,param_1 + 0x4e6b,0x1e);
      odm_move_memory(param_1,&local_e0,param_1 + 0x4ee3,0x1e);
    }
    else if ((byte)(cVar1 + 0x9cU) < 0x2d) {
      odm_move_memory(param_1,&local_86,param_1 + 0x4d99,0x1e);
      odm_move_memory(param_1,local_a4,param_1 + 0x4e11,0x1e);
      odm_move_memory(param_1,&local_c2,param_1 + 0x4e89,0x1e);
      odm_move_memory(param_1,&local_e0,param_1 + 0x4f01,0x1e);
    }
    else if ((byte)(cVar1 + 0x6bU) < 0x1d) {
      odm_move_memory(param_1,&local_86,param_1 + 0x4db7,0x1e);
      odm_move_memory(param_1,local_a4,param_1 + 0x4e2f,0x1e);
      odm_move_memory(param_1,&local_c2,param_1 + 0x4ea7,0x1e);
      odm_move_memory(param_1,&local_e0,param_1 + 0x4f1f,0x1e);
    }
    uVar2 = 0;
    pbVar4 = local_68;
    do {
      if (uVar2 < 0x1e) {
        *pbVar4 = -local_a4[uVar2];
        uVar2 = uVar2 + 1 & 0xff;
      }
      else {
        *pbVar4 = -local_a4[0x1d];
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar4 != local_68 + 0x20);
    pbVar4 = local_68 + 0x3f;
    uVar2 = 1;
    do {
      if (uVar2 < 0x1e) {
        *pbVar4 = local_a4[uVar2 + 0x1e];
        uVar2 = uVar2 + 1 & 0xff;
      }
      else {
        *pbVar4 = local_6c._3_1_;
      }
      pbVar4 = pbVar4 + -1;
    } while (pbVar4 != local_68 + 0x1f);
    pbVar4 = local_68;
    do {
      uVar2 = (uint)*pbVar4 | (int)(char)pbVar4[3] << 0x18 | (uint)pbVar4[1] << 8 |
              (uint)pbVar4[2] << 0x10;
      odm_set_bb_reg(param_1,pbVar4 + (0x4200 - (int)local_68),0xffffffff,uVar2);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [RF][TSSI] reg 0x%x =0x%x\n",&_LC2,&_LC2,
               pbVar4 + (0x4200 - (int)local_68),uVar2);
      }
      pbVar4 = pbVar4 + 4;
    } while (pbVar4 != local_68 + 0x40);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI]set_tmeter_tbl over!\n",&_LC2,&_LC2);
    }
  }
  return;
}
