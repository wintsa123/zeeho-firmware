// 功能：实现 phydm_dump_bb_reg_ac：输出日志或调试信息；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: 0x%04x 0x%08x "，根据条件分支处理，包含循环遍历。
// 名称：phydm_dump_bb_reg_ac
// 地址：0xce698
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dump_bb_reg_ac(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_2;
  uVar2 = *param_4;
  iVar3 = 0x800;
  do {
    if (3 < rtw_drv_log_level) {
      uVar1 = odm_get_bb_reg(param_1,iVar3,0xffffffff);
      printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar3,uVar1);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0x1000);
  if ((*(uint *)(param_1 + 0x50) & 0x820a0) != 0) {
    if (2 < *(byte *)(param_1 + 100)) {
      iVar3 = 0x1800;
      do {
        if (3 < rtw_drv_log_level) {
          uVar1 = odm_get_bb_reg(param_1,iVar3,0xffffffff);
          printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar3,uVar1);
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x1900);
    }
    if (5 < *(byte *)(param_1 + 100)) {
      iVar3 = 0x1a00;
      do {
        if (3 < rtw_drv_log_level) {
          uVar1 = odm_get_bb_reg(param_1,iVar3,0xffffffff);
          printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar3,uVar1);
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x1b00);
    }
    iVar3 = 0x1900;
    do {
      if (3 < rtw_drv_log_level) {
        uVar1 = odm_get_bb_reg(param_1,iVar3,0xffffffff);
        printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar3,uVar1);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x1a00);
    iVar3 = 0x1c00;
    do {
      if (3 < rtw_drv_log_level) {
        uVar1 = odm_get_bb_reg(param_1,iVar3,0xffffffff);
        printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar3,uVar1);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x1d00);
    iVar3 = 0x1f00;
    do {
      if (3 < rtw_drv_log_level) {
        uVar1 = odm_get_bb_reg(param_1,iVar3,0xffffffff);
        printk("%s%sRTW: 0x%04x 0x%08x\n",&_LC0,&_LC0,iVar3,uVar1);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x2000);
  }
  *param_2 = uVar4;
  *param_4 = uVar2;
  return;
}
