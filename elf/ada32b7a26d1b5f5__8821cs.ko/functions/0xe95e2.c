// 功能：实现 phydm_find_intf_distance：查询、读取或获取所需数据；调用 printk、__aeabi_uidivmod，使用字符串 "%s%sRTW: [PHYDM] [f_l, fc, fh] = [ %d, %d, %d…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_find_intf_distance
// 地址：0xe95e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_find_intf_distance(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (param_2 >> 1) + param_3;
  uVar2 = param_3 - (param_2 >> 1);
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [f_l, fc, fh] = [ %d, %d, %d ], f_int = ((%d))\n",&_LC6,&_LC6,uVar2,
           param_3,uVar4,param_4);
  }
  uVar1 = 3;
  if (param_4 <= uVar4 && uVar2 <= param_4) {
    if (param_3 < param_4) {
      iVar3 = param_4 - param_3;
    }
    else {
      iVar3 = param_3 - param_4;
    }
    uVar2 = iVar3 << 5;
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      __aeabi_uidivmod(uVar2,10);
      printk("%s%sRTW: [PHYDM] int_distance = ((%d MHz)) Mhz, tone_idx_tmp = ((%d.%d))\n",&_LC6,
             &_LC6,iVar3,uVar2 / 10,extraout_r1);
    }
    *param_5 = uVar2;
    uVar1 = 1;
  }
  return uVar1;
}
