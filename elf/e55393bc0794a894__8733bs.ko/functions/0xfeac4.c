// 功能：实现 config_phydm_trx_mode_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg、odm_get_bb_reg、phydm_bb_reset_8733b、phydm_igi_toggle_8733b，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_trx_mode_8733b
// 地址：0xfeac4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char config_phydm_trx_mode_8733b(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  char cVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_trx_mode_8733b");
  }
  cVar2 = *(char *)(param_1 + 0x11ac);
  if (cVar2 == '\0') {
    if (((param_2 | param_3) & 0xfffffffc) == 0) {
      if (param_2 == param_3) {
        odm_set_bb_reg(param_1,0x1800,0xfffff,0x33311);
        iVar1 = odm_get_bb_reg(param_1,0x1884,0x200000);
        if (iVar1 != 0) {
          odm_set_bb_reg(param_1,0x1884,0x200000,0);
        }
        odm_set_bb_reg(param_1,0x1884,0x100000,param_2 != 1 || param_3 != 1);
        odm_set_bb_reg(param_1,0x1800,0xfffff,0x33312);
        *(char *)(param_1 + 0x11d8) = (char)param_2;
        *(uint *)(param_1 + 0x11dc) = param_2;
        if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] T/RX_en:0x%x/0x%x, tx_1ss:%x\n",&_LC5,&_LC5,param_2,param_3,
                 param_2);
        }
        phydm_bb_reset_8733b(param_1);
        phydm_igi_toggle_8733b(param_1);
        cVar2 = '\x01';
      }
      else {
        printk("[%s] T/RX are not the same!\n","config_phydm_trx_mode_8733b");
      }
    }
    else {
      printk("[Warning][%s] T/RX:0x%x/0x%x\n","config_phydm_trx_mode_8733b",param_2,param_3);
    }
  }
  else {
    printk("[%s] Disable PHY API\n","config_phydm_trx_mode_8733b");
  }
  return cVar2;
}
