// 功能：实现 phydm_get_csi_table：查询、读取或获取所需数据；调用 printk、phydm_get_csi_table_jgr3，使用字符串 "%s%sRTW: ------ CSI Table Parsing start -----…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_csi_table
// 地址：0xcc68a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_csi_table(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_20;
  undefined4 local_1c [2];

  local_1c[0] = *param_2;
  local_20 = *param_4;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ------ CSI Table Parsing start ------\n",&_LC0,&_LC0);
    }
    phydm_get_csi_table_jgr3(param_1,local_1c,param_3,&local_20);
    *param_2 = local_1c[0];
    *param_4 = local_20;
  }
  return;
}
