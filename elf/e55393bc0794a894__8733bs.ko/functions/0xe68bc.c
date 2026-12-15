// 功能：实现 phydm_ifs_clm_set_th_reg：设置、写入或发送数据；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_ifs_clm_set_th_reg
// 地址：0xe68bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_set_th_reg(int param_1)

{
  int iVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_set_th_reg");
  }
  odm_set_bb_reg(param_1,0x1ed4,0x80000000,*(undefined1 *)(param_1 + 0x61d2));
  odm_set_bb_reg(param_1,0x1ed8,0x80000000,*(undefined1 *)(param_1 + 0x61d3));
  odm_set_bb_reg(param_1,0x1edc,0x80000000,*(undefined1 *)(param_1 + 0x61d4));
  odm_set_bb_reg(param_1,0x1ee0,0x80000000,*(undefined1 *)(param_1 + 0x61d5));
  odm_set_bb_reg(param_1,0x1ed4,0x7fff0000,*(undefined2 *)(param_1 + 0x61d6));
  odm_set_bb_reg(param_1,0x1ed8,0x7fff0000,*(undefined2 *)(param_1 + 0x61d8));
  odm_set_bb_reg(param_1,0x1edc,0x7fff0000,*(undefined2 *)(param_1 + 0x61da));
  odm_set_bb_reg(param_1,0x1ee0,0x7fff0000,*(undefined2 *)(param_1 + 0x61dc));
  odm_set_bb_reg(param_1,0x1ed4,0xffff,*(undefined2 *)(param_1 + 0x61de));
  odm_set_bb_reg(param_1,0x1ed8,0xffff,*(undefined2 *)(param_1 + 0x61e0));
  odm_set_bb_reg(param_1,0x1edc,0xffff,*(undefined2 *)(param_1 + 0x61e2));
  odm_set_bb_reg(param_1,0x1ee0,0xffff,*(undefined2 *)(param_1 + 0x61e4));
  iVar1 = 0;
  do {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Update IFS_CLM_th%d[High Low] : [%d %d]\n",&_LC3,&_LC3,iVar1 + 1,
             *(undefined2 *)(param_1 + 0x61de + iVar1 * 2),
             *(undefined2 *)(param_1 + 0x61d6 + iVar1 * 2));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  return;
}
