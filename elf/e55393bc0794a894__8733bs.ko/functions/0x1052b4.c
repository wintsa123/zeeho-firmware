// 功能：实现 halrf_tssi_set_efuse_de_8733b：设置、写入或发送数据；调用 printk、phydm_get_tssi_trim_de、odm_set_bb_reg、_halrf_get_efuse_tssi_offset_8733b，使用字符串 "%s%sRTW: [RF] ==>%s txpowertrack_control=%d r…"，并访问全局量 LAB_00105656，根据条件分支处理。
// 名称：halrf_tssi_set_efuse_de_8733b
// 地址：0x1052b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_set_efuse_de_8733b(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;

  if (*(char *)(param_1 + 0x333f) == '\x04') {
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] ==>%s txpowertrack_control=%d return!!!\n",&_LC2,&_LC2,
             "halrf_tssi_set_efuse_de_8733b",4);
    }
    if (param_2 == 0) {
      uVar3 = phydm_get_tssi_trim_de(param_1,0);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [RF][TSSI]tmp = 0x%x\n",&_LC2,&_LC2,uVar3);
      }
      odm_set_bb_reg(param_1,0x4334,0xff00000,uVar3);
      odm_set_bb_reg(param_1,0x43b0,0xff,uVar3);
      odm_set_bb_reg(param_1,0x43b0,0xff000000,uVar3);
      odm_set_bb_reg(param_1,0x43b0,0xff00,uVar3);
      odm_set_bb_reg(param_1,0x43b0,0xff0000,uVar3);
      odm_set_bb_reg(param_1,0x433c,0xff00000,uVar3);
      return;
    }
    uVar3 = phydm_get_tssi_trim_de(param_1,1);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI]tmp = 0x%x\n",&_LC2,&_LC2,uVar3);
    }
    odm_set_bb_reg(param_1,0x4344,0xff00000,uVar3);
    odm_set_bb_reg(param_1,0x43b4,0xff,uVar3);
    odm_set_bb_reg(param_1,0x43b4,0xff00,uVar3);
    odm_set_bb_reg(param_1,0x43b4,0xff0000,uVar3);
    odm_set_bb_reg(param_1,0x43b4,0xff000000,uVar3);
    odm_set_bb_reg(param_1,0x43b8,0xff,uVar3);
    odm_set_bb_reg(param_1,0x434c,0xff00000,uVar3);
    return;
  }
  cVar2 = **(char **)(param_1 + 0x111c);
  if ((byte)(cVar2 - 1U) < 2) {
    iVar4 = 0;
  }
  else if ((byte)(cVar2 - 3U) < 3) {
    iVar4 = 1;
  }
  else if ((byte)(cVar2 - 6U) < 3) {
    iVar4 = 2;
  }
  else if ((byte)(cVar2 - 9U) < 3) {
    iVar4 = 3;
  }
  else if ((byte)(cVar2 - 0xcU) < 2) {
    iVar4 = 4;
  }
  else if (cVar2 == '\x0e') {
    iVar4 = 5;
  }
  else {
    iVar4 = 0;
  }
  cVar2 = *(char *)(param_2 * 0x19 + param_1 + iVar4 + 0x2d68);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI]efuse = 0x%x\n",&_LC2,&_LC2,(int)cVar2);
  }
  cVar1 = phydm_get_tssi_trim_de(param_1,param_2);
  iVar4 = (int)(char)(cVar2 + cVar1);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI]tmp CCK = 0x%x\n",&_LC2,&_LC2,iVar4);
  }
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x433c,0xff00000,iVar4);
    cVar2 = _halrf_get_efuse_tssi_offset_8733b(param_1,0);
    cVar1 = phydm_get_tssi_trim_de(param_1,0);
    iVar4 = (int)(char)(cVar2 + cVar1);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
LAB_00105656:
      printk("%s%sRTW: [RF] [RF][TSSI]tmp OFDM = 0x%x\n",&_LC2,&_LC2,iVar4);
      if (param_2 != 0) goto LAB_001055e8;
    }
    odm_set_bb_reg(param_1,0x4334,0xff00000,iVar4);
    odm_set_bb_reg(param_1,0x43b0,0xff,iVar4 + -2);
    odm_set_bb_reg(param_1,0x43b0,0xff000000,iVar4 + -2);
    odm_set_bb_reg(param_1,0x43b0,0xff00,iVar4);
    odm_set_bb_reg(param_1,0x43b0,0xff0000,iVar4);
  }
  else {
    odm_set_bb_reg(param_1,0x434c,0xff00000,iVar4);
    cVar2 = _halrf_get_efuse_tssi_offset_8733b(param_1,param_2);
    cVar1 = phydm_get_tssi_trim_de(param_1,param_2);
    iVar4 = (int)(char)(cVar2 + cVar1);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) goto LAB_00105656;
LAB_001055e8:
    odm_set_bb_reg(param_1,0x4344,0xff00000,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff00,iVar4 + -2);
    odm_set_bb_reg(param_1,0x43b4,0xff0000,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff000000,iVar4);
    odm_set_bb_reg(param_1,0x43b8,0xff,iVar4 + -2);
  }
  return;
}
