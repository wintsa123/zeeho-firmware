// 功能：实现 phydm_nhm_trigger：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_trigger
// 地址：0xe2528
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar1 = 0x890;
    }
    else {
      uVar1 = 0x1e60;
    }
  }
  else {
    uVar1 = 0x994;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_trigger",param_4);
  }
  odm_set_bb_reg(param_1,uVar1,2,0);
  odm_set_bb_reg(param_1,uVar1,2,1);
  *(undefined4 *)(param_1 + 0x6100) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x6166) = *(char *)(param_1 + 0x6166) + '\x01';
  *(undefined1 *)(param_1 + 0x6165) = 1;
  return;
}
