// 功能：实现 _dpk_enable_dpd_8821c：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg、odm_write_4byte、odm_get_rf_reg、odm_set_rf_reg、ODM_delay_us，使用字符串 "%s%sRTW: [RF] [DPK](4)0x1b08 =%x, 0x1bc8 = 0x…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_enable_dpd_8821c
// 地址：0x100228
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _dpk_enable_dpd_8821c(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  odm_set_bb_reg(param_1,0x1bc8,0x80000000,1);
  odm_write_4byte(param_1,0x8f8,0x41400080);
  iVar1 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
  if (iVar1 != 0) {
    odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
  }
  ODM_delay_us(10);
  odm_write_4byte(param_1,0x1b00,0xf8000f18);
  odm_write_4byte(param_1,0x1b00,0xf8000f19);
  iVar1 = _iqk_check_nctl_done_8821c(param_1,param_2,0xf8000f18);
  odm_write_4byte(param_1,0x1b90,0x1e018);
  odm_write_4byte(param_1,0x1bd4,0xa0001);
  if (iVar1 == 0) {
    odm_write_4byte(param_1,0x1bcf,0x19);
    odm_write_4byte(param_1,0x1bdc,0);
    if ((byte)(param_3 + 2U) < 0x19) {
      param_3 = param_3 + '\t';
    }
    else {
      param_3 = param_3 + -0x17;
    }
    odm_set_bb_reg(param_1,0x1bd0,0x1f00,param_3);
    odm_write_4byte(param_1,0x1b98,0x4c004c00);
  }
  else if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar2 = odm_read_4byte(param_1,0x1b08);
    uVar3 = odm_read_4byte(param_1,0x1bc8);
    uVar4 = odm_read_1byte(param_1,0x1bfc);
    uVar5 = odm_read_4byte(param_1,0x1bd0);
    uVar6 = odm_read_4byte(param_1,0x1bcc);
    printk("%s%sRTW: [RF] [DPK](4)0x1b08 =%x, 0x1bc8 = 0x%x,0x1bfc = 0x%x, ,0x1bd0 = 0x%x, offset =%x, 1bcc =%x\n"
           ,&_LC9,&_LC9,uVar2,uVar3,uVar4,uVar5,0,uVar6);
  }
  return iVar1;
}
