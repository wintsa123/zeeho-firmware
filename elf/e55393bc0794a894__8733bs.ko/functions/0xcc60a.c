// 功能：实现 phydm_get_anapar_table：查询、读取或获取所需数据；调用 printk、phydm_get_per_path_anapar_jgr3，使用字符串 "%s%sRTW: ------ Analog parameters start -----…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_anapar_table
// 地址：0xcc60a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_anapar_table(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 local_28;
  undefined4 local_24 [2];

  local_24[0] = *param_2;
  local_28 = *param_4;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ------ Analog parameters start ------\n",&_LC0,&_LC0);
    }
    if (*(char *)(param_1 + 0x90) != '\0') {
      uVar1 = 0;
      do {
        phydm_get_per_path_anapar_jgr3(param_1,uVar1 & 0xff,local_24,param_3,&local_28);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(byte *)(param_1 + 0x90));
    }
    *param_2 = local_24[0];
    *param_4 = local_28;
  }
  return;
}
