// 功能：实现 phydm_nhm_set_th_reg：设置、写入或发送数据；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_set_th_reg
// 地址：0xe2b5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_set_th_reg(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_nhm_set_th_reg");
  }
  uVar1 = *(uint *)(param_1 + 0x50) & 0x820e6;
  uVar4 = 0xe28;
  if (uVar1 != 0) {
    uVar4 = 0x9a0;
  }
  uVar5 = 0x99c;
  if (uVar1 == 0) {
    uVar5 = 0x89c;
  }
  uVar3 = 0x994;
  if (uVar1 == 0) {
    uVar3 = 0x890;
  }
  uVar2 = 0x898;
  if (uVar1 != 0) {
    uVar2 = 0x998;
  }
  odm_set_bb_reg(param_1,uVar2,0xffffffff,
                 (uint)*(byte *)(param_1 + 0x3f16) << 0x10 |
                 (uint)*(byte *)(param_1 + 0x3f17) << 0x18 | (uint)*(byte *)(param_1 + 0x3f14) |
                 (uint)*(byte *)(param_1 + 0x3f15) << 8);
  odm_set_bb_reg(param_1,uVar5,0xffffffff,
                 (uint)*(byte *)(param_1 + 0x3f1a) << 0x10 |
                 (uint)*(byte *)(param_1 + 0x3f1b) << 0x18 | (uint)*(byte *)(param_1 + 0x3f18) |
                 (uint)*(byte *)(param_1 + 0x3f19) << 8);
  odm_set_bb_reg(param_1,uVar4,0xff,*(undefined1 *)(param_1 + 0x3f1c));
  odm_set_bb_reg(param_1,uVar3,0xffff0000,*(undefined2 *)(param_1 + 0x3f1d));
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Update NHM_th[H->L]=[%d %d %d %d %d %d %d %d %d %d %d]\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3f1e),*(undefined1 *)(param_1 + 0x3f1d),
           *(undefined1 *)(param_1 + 0x3f1c),*(undefined1 *)(param_1 + 0x3f1b),
           *(undefined1 *)(param_1 + 0x3f1a),*(undefined1 *)(param_1 + 0x3f19),
           *(undefined1 *)(param_1 + 0x3f18),*(undefined1 *)(param_1 + 0x3f17),
           *(undefined1 *)(param_1 + 0x3f16),*(undefined1 *)(param_1 + 0x3f15),
           *(undefined1 *)(param_1 + 0x3f14));
  }
  return;
}
