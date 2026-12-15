// 功能：实现 phydm_bb_ctrl_txagc_ofst：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "[Warning][%s] Ofst=%d"，并访问全局量 LAB_000e9cb0，根据条件分支处理。
// 名称：phydm_bb_ctrl_txagc_ofst
// 地址：0xe9c8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_bb_ctrl_txagc_ofst(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if ((*(uint *)(param_1 + 0x50) & 9) == 0) {
    if (0x1f < (param_2 + 0x10U & 0xff)) {
      printk("[Warning][%s] Ofst=%d","phydm_bb_ctrl_txagc_ofst",param_2);
      return 0;
    }
    if ((*(uint *)(param_1 + 0x50) & 0xc00000) != 0) {
      cVar1 = (char)(param_2 << 2);
      iVar2 = (int)cVar1;
      iVar3 = 7;
      if (param_3 != 0) {
        iVar2 = (int)(char)(cVar1 + '\x02');
        iVar3 = 7;
      }
      goto LAB_000e9cb0;
    }
    iVar3 = 6;
  }
  else {
    if (0xf < (param_2 + 8U & 0xff)) {
      printk("[Warning][%s] Ofst=%d","phydm_bb_ctrl_txagc_ofst",param_2);
      return 0;
    }
    iVar3 = 5;
  }
  cVar1 = (char)(param_2 << 1);
  iVar2 = (int)cVar1;
  if (param_3 != 0) {
    iVar2 = (int)(char)(cVar1 + '\x01');
  }
LAB_000e9cb0:
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Pw_ofst=0x%x\n",&_LC6,&_LC6,iVar2);
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    if (iVar3 == 5) {
      odm_set_bb_reg(param_1,0x80c,0x1f00,iVar2);
      if (1 < *(byte *)(param_1 + 0x90)) {
        odm_set_bb_reg(param_1,0x80c,0x3e000,iVar2);
      }
    }
    else if (iVar3 == 6) {
      odm_set_bb_reg(param_1,0x80c,0x3f00,iVar2);
      if (1 < *(byte *)(param_1 + 0x90)) {
        odm_set_bb_reg(param_1,0x80c,0xfc000,iVar2);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x80c,0x7f00,iVar2);
      if (1 < *(byte *)(param_1 + 0x90)) {
        odm_set_bb_reg(param_1,0x80c,0x3f8000,iVar2);
      }
    }
  }
  else if (*(char *)(param_1 + 0x58) == '\x01') {
    odm_set_bb_reg(param_1,0x8b4,0x3f,iVar2);
  }
  return 1;
}
