// 功能：实现 phydm_reset_txagc：清理、释放相关资源或注销对象；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Only for JGR3 ICs! "，根据条件分支处理，包含循环遍历。
// 名称：phydm_reset_txagc
// 地址：0xee19a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_txagc(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 local_40 [9];

  local_40[7] = 0x53a0;
  local_40[6] = 0x52a0;
  local_40[5] = 0x41a0;
  local_40[4] = 0x18a0;
  local_40[0] = 0x18e8;
  local_40[1] = 0x41e8;
  local_40[2] = 0x52e8;
  local_40[3] = 0x53e8;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Only for JGR3 ICs!\n",&_LC6,&_LC6);
    }
  }
  else {
    bVar2 = 0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      do {
        odm_set_bb_reg(param_1,local_40[bVar2 + 4],0x7f0000,0);
        odm_set_bb_reg(param_1,local_40[bVar2],0x1fc00,0);
        bVar2 = bVar2 + 1;
      } while (bVar2 < *(byte *)(param_1 + 0x90));
    }
    iVar1 = 0x3a00;
    do {
      odm_set_bb_reg(param_1,iVar1,0xffffffff,0);
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x3a54);
  }
  return;
}
