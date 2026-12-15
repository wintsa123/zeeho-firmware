// 功能：实现 halrf_tssi_set_powerbyrate_pout_8733b：设置、写入或发送数据；调用 phydm_get_tx_rate、printk、odm_get_bb_reg、odm_set_bb_reg、d，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，按多分支选择处理路径，读写参数对象字段。
// 名称：halrf_tssi_set_powerbyrate_pout_8733b
// 地址：0x107050
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int halrf_tssi_set_powerbyrate_pout_8733b(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;

  uVar3 = phydm_get_tx_rate();
  if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
    cVar5 = (char)(param_2 / 0x19);
  }
  else if (rtw_drv_log_level < 4) {
    cVar5 = (char)(param_2 / 0x19);
  }
  else {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,
           "halrf_tssi_set_powerbyrate_pout_8733b");
    cVar5 = (char)(param_2 / 0x19);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] tx_rate = %d\n",&_LC2,&_LC2,uVar3);
    }
  }
  switch(uVar3) {
  case 2:
    uVar3 = 0x3a00;
    uVar9 = 0xff;
    break;
  default:
    uVar3 = 0x3a10;
    uVar9 = 0xff000000;
    break;
  case 4:
    uVar3 = 0x3a00;
    uVar9 = 0xff00;
    break;
  case 0xb:
    uVar3 = 0x3a00;
    uVar9 = 0xff0000;
    break;
  case 0xc:
    uVar3 = 0x3a04;
    uVar9 = 0xff;
    break;
  case 0x12:
    uVar3 = 0x3a04;
    uVar9 = 0xff00;
    break;
  case 0x16:
    uVar3 = 0x3a00;
    uVar9 = 0xff000000;
    break;
  case 0x18:
    uVar3 = 0x3a04;
    uVar9 = 0xff0000;
    break;
  case 0x24:
    uVar3 = 0x3a04;
    uVar9 = 0xff000000;
    break;
  case 0x30:
    uVar3 = 0x3a08;
    uVar9 = 0xff;
    break;
  case 0x48:
    uVar3 = 0x3a08;
    uVar9 = 0xff00;
    break;
  case 0x60:
    uVar3 = 0x3a08;
    uVar9 = 0xff0000;
    break;
  case 0x6c:
    uVar3 = 0x3a08;
    uVar9 = 0xff000000;
    break;
  case 0x80:
    uVar3 = 0x3a0c;
    uVar9 = 0xff;
    break;
  case 0x81:
    uVar3 = 0x3a0c;
    uVar9 = 0xff00;
    break;
  case 0x82:
    uVar3 = 0x3a0c;
    uVar9 = 0xff0000;
    break;
  case 0x83:
    uVar3 = 0x3a0c;
    uVar9 = 0xff000000;
    break;
  case 0x84:
    uVar3 = 0x3a10;
    uVar9 = 0xff;
    break;
  case 0x85:
    uVar3 = 0x3a10;
    uVar9 = 0xff00;
    break;
  case 0x86:
    uVar3 = 0x3a10;
    uVar9 = 0xff0000;
    break;
  case 0x87:
    uVar3 = 0x3a10;
    uVar9 = 0xff000000;
  }
  cVar2 = odm_get_bb_reg(param_1,uVar3,uVar9);
  bVar1 = cVar5 + cVar2;
  iVar8 = (int)(char)bVar1;
  uVar6 = (uint)bVar1;
  odm_set_bb_reg(param_1,uVar3,uVar9,uVar6);
  if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
    uVar7 = iVar8 * 100;
    uVar6 = uVar7 & ~((int)uVar7 >> 0x20);
    if ((char)bVar1 < '\0') {
      uVar6 = uVar7 + 3;
    }
    iVar8 = ((int)uVar6 >> 2) + 0x640;
  }
  else if (rtw_drv_log_level < 4) {
    uVar7 = iVar8 * 100;
    uVar6 = uVar7 & ~((int)uVar7 >> 0x20);
    if ((char)bVar1 < '\0') {
      uVar6 = uVar7 + 3;
    }
    iVar8 = ((int)uVar6 >> 2) + 0x640;
  }
  else {
    printk("%s%sRTW: [RF] [RF][TSSI] 0x%x [%x]= 0x%x \n",&_LC2,&_LC2,uVar3,uVar9,uVar6);
    iVar8 = iVar8 * 100;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 3;
    }
    iVar8 = (iVar8 >> 2) + 0x640;
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] Pout = %d (/100)\n",&_LC2,&_LC2,iVar8,uVar9,uVar6);
    }
  }
  iVar4 = odm_get_bb_reg(param_1,0x4318,0x40000000);
  if (iVar4 == 0) {
    halrf_enable_tssi_8733b(param_1);
  }
  return iVar8;
}
