// 功能：实现 phydm_nhm_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_nhm_th_update_chk、phydm_nhm_set_th_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_init
// 地址：0xe3720
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_init(int param_1)

{
  int iVar1;

  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_init"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] cur_igi=0x%x\n",&_LC3,&_LC3,*(undefined1 *)(param_1 + 0x5ed7));
  }
  *(undefined4 *)(param_1 + 0x6124) = 0;
  *(undefined1 *)(param_1 + 0x615a) = 0xff;
  *(undefined1 *)(param_1 + 0x6165) = 0;
  *(undefined1 *)(param_1 + 0x6164) = 0;
  iVar1 = phydm_nhm_th_update_chk(param_1,0,param_1 + 0x6134,param_1 + 0x615a,0,0);
  if (iVar1 != 0) {
    phydm_nhm_set_th_reg(param_1);
  }
  *(undefined2 *)(param_1 + 0x6158) = 0;
  *(undefined4 *)(param_1 + 0x612c) = 2;
  *(undefined4 *)(param_1 + 0x6128) = 2;
  *(undefined4 *)(param_1 + 0x6130) = 2;
  *(undefined1 *)(param_1 + 0x615b) = 0;
  *(undefined1 *)(param_1 + 0x6166) = 0;
  return;
}
