// 功能：实现 phydm_nhm_set_th_reg：设置、写入或发送数据；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_set_th_reg
// 地址：0xe2d1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_set_th_reg(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_set_th_reg");
  }
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    uVar2 = *(uint *)(param_1 + 0x50) & 0x334c000;
    if (uVar2 == 0) {
      uVar6 = 0xff;
    }
    else {
      uVar6 = 0xff0000;
    }
    uVar3 = 0x1e5c;
    if (uVar2 == 0) {
      uVar3 = 0xe28;
    }
    uVar4 = 0x1e48;
    if (uVar2 == 0) {
      uVar4 = 0x89c;
    }
    uVar1 = 0x898;
    if (uVar2 == 0) {
      uVar5 = 0x890;
    }
    else {
      uVar1 = 0x1e44;
      uVar5 = 0x1e60;
    }
  }
  else {
    uVar6 = 0xff;
    uVar3 = 0x9a0;
    uVar4 = 0x99c;
    uVar1 = 0x998;
    uVar5 = 0x994;
  }
  odm_set_bb_reg(param_1,uVar1,0xffffffff,
                 (uint)*(byte *)(param_1 + 0x6136) << 0x10 |
                 (uint)*(byte *)(param_1 + 0x6137) << 0x18 | (uint)*(byte *)(param_1 + 0x6134) |
                 (uint)*(byte *)(param_1 + 0x6135) << 8);
  odm_set_bb_reg(param_1,uVar4,0xffffffff,
                 (uint)*(byte *)(param_1 + 0x613a) << 0x10 |
                 (uint)*(byte *)(param_1 + 0x613b) << 0x18 | (uint)*(byte *)(param_1 + 0x6138) |
                 (uint)*(byte *)(param_1 + 0x6139) << 8);
  odm_set_bb_reg(param_1,uVar3,uVar6,*(undefined1 *)(param_1 + 0x613c));
  odm_set_bb_reg(param_1,uVar5,0xffff0000,*(undefined2 *)(param_1 + 0x613d));
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Update NHM_th[H->L]=[%d %d %d %d %d %d %d %d %d %d %d]\n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x613e),*(undefined1 *)(param_1 + 0x613d),
           *(undefined1 *)(param_1 + 0x613c),*(undefined1 *)(param_1 + 0x613b),
           *(undefined1 *)(param_1 + 0x613a),*(undefined1 *)(param_1 + 0x6139),
           *(undefined1 *)(param_1 + 0x6138),*(undefined1 *)(param_1 + 0x6137),
           *(undefined1 *)(param_1 + 0x6136),*(undefined1 *)(param_1 + 0x6135),
           *(undefined1 *)(param_1 + 0x6134));
  }
  return;
}
