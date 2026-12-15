// 功能：实现 phydm_ifs_clm_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_ifs_clm_th_update_chk、phydm_ifs_clm_set_th_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ifs_clm_init
// 地址：0xe7084
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_init(int param_1)

{
  int iVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_init");
  }
  *(undefined4 *)(param_1 + 0x61c8) = 0;
  *(undefined1 *)(param_1 + 0x61e8) = 0;
  *(undefined1 *)(param_1 + 0x61e6) = 0;
  iVar1 = phydm_ifs_clm_th_update_chk
                    (param_1,0,param_1 + 0x61d2,param_1 + 0x61d6,param_1 + 0x61de,0xffffffff);
  if (iVar1 != 0) {
    phydm_ifs_clm_set_th_reg(param_1);
  }
  *(undefined2 *)(param_1 + 0x61d0) = 0;
  *(undefined4 *)(param_1 + 0x61cc) = 4;
  *(undefined1 *)(param_1 + 0x61e7) = 0;
  *(undefined1 *)(param_1 + 0x61e9) = 0;
  return;
}
