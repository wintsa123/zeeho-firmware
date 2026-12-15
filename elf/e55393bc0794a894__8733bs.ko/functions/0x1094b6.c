// 功能：实现 _dpk_timing_sync_report_8733b：执行同步、等待或加解锁操作；调用 odm_get_bb_reg、ODM_delay_us、printk、odm_write_1byte，使用字符串 "%s%sRTW: [RF] [DPK] timing sync over 20ms!! "，并访问全局量 LAB_00109556，根据条件分支处理。
// 名称：_dpk_timing_sync_report_8733b
// 地址：0x1094b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint _dpk_timing_sync_report_8733b(int param_1)

{
  char cVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;

  cVar1 = odm_get_bb_reg(param_1,0x2d9c,0xff);
  if (cVar1 == 'U') {
LAB_00109556:
    uVar5 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
    uVar5 = uVar5 & 1;
    if (uVar5 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        ODM_delay_us(10);
        cVar1 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
        if (cVar1 == '\0') {
          uVar3 = uVar3 + 1;
          uVar5 = 0;
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 100);
    }
  }
  else {
    uVar3 = 0;
    do {
      uVar4 = uVar3;
      ODM_delay_us(0x14);
      cVar1 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      if (cVar1 == 'U') break;
      uVar3 = uVar4 + 1;
    } while (uVar3 < 1000);
    if (uVar4 != 999) goto LAB_00109556;
    if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
      uVar5 = 0;
      goto LAB_00109528;
    }
    if (rtw_drv_log_level < 4) {
      uVar5 = 0;
      goto LAB_00109528;
    }
    printk("%s%sRTW: [RF] [DPK] timing sync over 20ms!!\n",&_LC11,&_LC11);
    uVar5 = 0;
    uVar3 = 1000;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    pcVar2 = "Fail";
    if (uVar5 == 0) {
      pcVar2 = "Success";
    }
    printk("%s%sRTW: [RF] [DPK] NCTL count %d, TimingSync Do %s!!!\n",&_LC11,&_LC11,uVar3,pcVar2);
  }
LAB_00109528:
  odm_write_1byte(param_1,0x1b10,0);
  return uVar5;
}
