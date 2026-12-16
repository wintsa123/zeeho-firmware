// 功能：实现 phydm_set_nbi_reg：设置、写入或发送数据；调用 memcpy、odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] Set tone idx: Reg0xC40[28:2…"，并访问全局量 DAT_00123b40，根据条件分支处理。
// 名称：phydm_set_nbi_reg
// 地址：0xe91e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_nbi_reg(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint auStack_170 [59];
  uint auStack_84 [28];

  memcpy(auStack_84,&DAT_00123b40,0x6c);
  memcpy(auStack_170,&DAT_00123bac,0xec);
  uVar2 = *(uint *)(param_1 + 0x50);
  if (((uVar2 & 0xc31f19) == 0) &&
     (((uVar2 & 0x46) != 0 || ((uVar2 & 0x820a0) != 0 && param_3 == 0x50)))) {
    iVar3 = 0;
    puVar1 = auStack_170;
    do {
      if (param_2 < *puVar1) {
        iVar3 = iVar3 + 1;
        goto LAB_000e92a2;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 != 0x3b);
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    puVar1 = auStack_84;
    do {
      if (param_2 < *puVar1) {
        iVar3 = iVar3 + 1;
        goto LAB_000e9270;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 != 0x1b);
    iVar3 = 0;
LAB_000e9270:
    if ((uVar2 & 0xc31f19) != 0) {
      odm_set_bb_reg(param_1,0xc40,0x1f000000,iVar3);
      if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] Set tone idx:  Reg0xC40[28:24] = ((0x%x))\n",&_LC6,&_LC6,iVar3);
      return;
    }
  }
LAB_000e92a2:
  odm_set_bb_reg(param_1,0x87c,0xfc000,iVar3);
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Set tone idx: Reg0x87C[19:14] = ((0x%x))\n",&_LC6,&_LC6,iVar3);
  }
  return;
}
