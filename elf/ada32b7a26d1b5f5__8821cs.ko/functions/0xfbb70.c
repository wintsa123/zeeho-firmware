// 功能：实现 _iqk_fail_count_8821c：检查条件或比较数据并返回判断结果；调用 odm_get_rf_reg、odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK]All/Fail = %d %d "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_fail_count_8821c
// 地址：0xfbb70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_fail_count_8821c(int param_1)

{
  int iVar1;
  uint uVar2;

  *(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + 1;
  iVar1 = odm_get_rf_reg(param_1,0,0x1bf0,0x10000);
  *(bool *)(param_1 + 0x3b26) = iVar1 == 1;
  if (iVar1 != 1) {
    uVar2 = 0;
    do {
      iVar1 = odm_get_bb_reg(param_1,0x1bf0,1 << (uVar2 & 0xff));
      if (iVar1 == 1) {
        *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 8);
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]All/Fail = %d %d\n",&_LC9,&_LC9,*(undefined4 *)(param_1 + 0x32c),
           *(undefined4 *)(param_1 + 0x334));
  }
  return;
}
