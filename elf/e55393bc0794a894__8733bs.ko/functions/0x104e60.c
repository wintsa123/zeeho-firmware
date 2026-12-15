// 功能：实现 _halrf_tssi_get_targetpower_8733b：查询、读取或获取所需数据；调用 phydm_get_tx_rate、printk、odm_get_bb_reg、d，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，按多分支选择处理路径，读写参数对象字段。
// 名称：_halrf_tssi_get_targetpower_8733b
// 地址：0x104e60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _halrf_tssi_get_targetpower_8733b(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar2 = phydm_get_tx_rate();
  if (((((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_tssi_get_targetpower_8733b"
             ), (*(uint *)(param_1 + 0x27c8) & 1) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] tx_rate = %d\n",&_LC2,&_LC2,uVar2);
  }
  switch(uVar2) {
  case 2:
    uVar3 = 0x3a00;
    uVar4 = 0xff;
    break;
  default:
    uVar3 = 0x3a10;
    uVar4 = 0xff000000;
    break;
  case 4:
    uVar3 = 0x3a00;
    uVar4 = 0xff00;
    break;
  case 0xb:
    uVar3 = 0x3a00;
    uVar4 = 0xff0000;
    break;
  case 0xc:
    uVar3 = 0x3a04;
    uVar4 = 0xff;
    break;
  case 0x12:
    uVar3 = 0x3a04;
    uVar4 = 0xff00;
    break;
  case 0x16:
    uVar3 = 0x3a00;
    uVar4 = 0xff000000;
    break;
  case 0x18:
    uVar3 = 0x3a04;
    uVar4 = 0xff0000;
    break;
  case 0x24:
    uVar3 = 0x3a04;
    uVar4 = 0xff000000;
    break;
  case 0x30:
    uVar3 = 0x3a08;
    uVar4 = 0xff;
    break;
  case 0x48:
    uVar3 = 0x3a08;
    uVar4 = 0xff00;
    break;
  case 0x60:
    uVar3 = 0x3a08;
    uVar4 = 0xff0000;
    break;
  case 0x6c:
    uVar3 = 0x3a08;
    uVar4 = 0xff000000;
    break;
  case 0x80:
    uVar3 = 0x3a0c;
    uVar4 = 0xff;
    break;
  case 0x81:
    uVar3 = 0x3a0c;
    uVar4 = 0xff00;
    break;
  case 0x82:
    uVar3 = 0x3a0c;
    uVar4 = 0xff0000;
    break;
  case 0x83:
    uVar3 = 0x3a0c;
    uVar4 = 0xff000000;
    break;
  case 0x84:
    uVar3 = 0x3a10;
    uVar4 = 0xff;
    break;
  case 0x85:
    uVar3 = 0x3a10;
    uVar4 = 0xff00;
    break;
  case 0x86:
    uVar3 = 0x3a10;
    uVar4 = 0xff0000;
    break;
  case 0x87:
    uVar3 = 0x3a10;
    uVar4 = 0xff000000;
  }
  cVar1 = odm_get_bb_reg(param_1,uVar3,uVar4);
  uVar5 = cVar1 * 100;
  uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
  if (cVar1 < '\0') {
    uVar6 = uVar5 + 3;
  }
  iVar7 = ((int)uVar6 >> 2) + 0x640;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TSSI]tx_rate = 0x%x,targetpwr = %d (/100)\n",&_LC2,&_LC2,uVar2,iVar7);
  }
  return iVar7;
}
