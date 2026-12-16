// 功能：实现 phydm_find_intf_distance_jgr3：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [f_l, fc, fh] = [ %d, %d, %d…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_find_intf_distance_jgr3
// 地址：0xecce4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_find_intf_distance_jgr3(int param_1,uint param_2,int param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  bVar1 = **(byte **)(param_1 + 0x111c);
  uVar5 = ((param_2 >> 1) + param_3) * 1000;
  uVar4 = (param_3 - (param_2 >> 1)) * 1000;
  uVar3 = param_3 * 1000;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [f_l, fc, fh] = [ %d, %d, %d ], f_int = ((%d))\n",&_LC6,&_LC6,uVar4,
           uVar3,uVar5,param_4);
  }
  uVar2 = 3;
  if (param_4 <= uVar5 && uVar4 <= param_4) {
    if (uVar3 < param_4) {
      uVar3 = param_4 + param_3 * -1000;
    }
    else {
      uVar3 = uVar3 - param_4;
    }
    if ((0xe < bVar1) || (uVar4 = uVar3, (*(uint *)(param_1 + 0x50) & 0x200c000) == 0)) {
      uVar4 = uVar3 + 0x9c;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] int_distance = ((%d)) , tone_idx_tmp = ((%d))\n",&_LC6,&_LC6,uVar3,
             uVar4 / 0x138);
    }
    *param_5 = uVar4 / 0x138;
    uVar2 = 1;
  }
  return uVar2;
}
