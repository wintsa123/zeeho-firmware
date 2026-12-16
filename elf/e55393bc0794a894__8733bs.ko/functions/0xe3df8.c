// 功能：实现 phydm_clm_setting：处理相关业务逻辑；调用 odm_set_bb_reg、printk、period，使用字符串 "%s%sRTW: [PHYDM] Update CLM period ((%d)) -> …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_setting
// 地址：0xe3df8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_setting(int param_1,uint param_2)

{
  uint uVar1;

  if (*(ushort *)(param_1 + 0x6174) != param_2) {
    uVar1 = *(uint *)(param_1 + 0x50);
    if ((uVar1 & 0x820e6) == 0) {
      if ((uVar1 & 0x334c000) == 0) {
        if ((uVar1 & 0xc31f19) != 0) {
          odm_set_bb_reg(param_1,0x894,0xffff,param_2);
        }
      }
      else {
        odm_set_bb_reg(param_1,0x1e40,0xffff,param_2);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x990,0xffff,param_2);
    }
    *(short *)(param_1 + 0x6174) = (short)param_2;
    if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] Update CLM period ((%d)) -> ((%d))\n",&_LC3,&_LC3,param_2,param_2);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Set CLM period=%d * 4us\n",&_LC3,&_LC3,
           *(undefined2 *)(param_1 + 0x6174));
  }
  return;
}
