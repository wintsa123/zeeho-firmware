// 功能：实现 phydm_edcca_clm_racing_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_clm_racing_release
// 地址：0xe7e08
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_clm_racing_release(int param_1)

{
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_edcca_clm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC3,&_LC3,*(undefined1 *)(param_1 + 0x6219));
  }
  *(undefined1 *)(param_1 + 0x621a) = 0;
  *(undefined1 *)(param_1 + 0x6219) = 0;
  *(undefined4 *)(param_1 + 0x6214) = 0;
  return;
}
