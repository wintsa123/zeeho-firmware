// 功能：实现 phydm_cfo_tracking_reset：清理、释放相关资源或注销对象；调用 printk、phydm_set_crystal_cap、val、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cfo_tracking_reset
// 地址：0xd9414
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking_reset(int param_1)

{
  byte bVar1;
  byte bVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_cfo_tracking_reset");
  }
  if ((*(uint *)(param_1 + 0x50) & 0x3dc4000) == 0) {
    bVar2 = *(byte *)(param_1 + 0x60cf) & 0x3f;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x60cf) & 0x7f;
  }
  *(byte *)(param_1 + 0x60d0) = bVar2;
  *(undefined1 *)(param_1 + 0x60cd) = 1;
  bVar1 = *(byte *)(param_1 + 0x60ce);
  if (bVar2 < bVar1) {
    phydm_set_crystal_cap(param_1,bVar1 - 1);
    if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] approch to Init-val (0x%x)\n",&_LC0,&_LC0,
             *(undefined1 *)(param_1 + 0x60ce));
    }
  }
  else if (((bVar1 < bVar2) &&
           (phydm_set_crystal_cap(param_1,bVar1 + 1), (*(uint *)(param_1 + 0x28) & 0x4000) != 0)) &&
          (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] approch to init-val 0x%x\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x60ce));
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) {
    odm_set_bb_reg(param_1,0xc2c,0x20000000,0);
  }
  return;
}
