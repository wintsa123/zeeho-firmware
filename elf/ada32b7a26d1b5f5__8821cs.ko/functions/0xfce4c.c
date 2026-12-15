// 功能：实现 _iqk_check_cal_8821c：检查条件或比较数据并返回判断结果；调用 odm_read_4byte、odm_get_bb_reg、ODM_delay_us、printk，使用字符串 "%s%sRTW: [RF] [IQK]IQK timeout!!! "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_check_cal_8821c
// 地址：0xfce4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _iqk_check_cal_8821c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    uVar1 = odm_read_4byte(param_1,0x1b00);
    if (uVar1 == (param_2 & 0xffffff0f)) {
      iVar2 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
      if (uVar3 < 50000) {
        return iVar2 != 0;
      }
      break;
    }
    ODM_delay_us(10);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 50000);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]IQK timeout!!!\n",&_LC9,&_LC9);
  }
  return true;
}
