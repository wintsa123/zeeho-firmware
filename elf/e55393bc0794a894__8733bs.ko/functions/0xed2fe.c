// 功能：实现 phydm_set_nbi_reg_jgr3：设置、写入或发送数据；调用 odm_read_1byte、odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] Set tone idx[%d]:PATH-A = ((…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_nbi_reg_jgr3
// 地址：0xed2fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_nbi_reg_jgr3(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = odm_read_1byte(param_1,0x9b0);
  if ((uVar1 & 0xf) >> 2 == 2) {
    uVar1 = 0x80;
  }
  else {
    uVar1 = 0x40;
  }
  if (param_3 == 1) {
    uVar2 = uVar1 - 1;
    uVar1 = param_2;
    if (uVar2 <= param_2) {
      uVar1 = uVar2;
    }
  }
  else if (param_2 < uVar1) {
    uVar1 = uVar1 * 2 - param_2;
  }
  if (((param_4 == 0) &&
      (odm_set_bb_reg(param_1,0x1944,0x1ff000,uVar1), (*(uint *)(param_1 + 0x28) & 0x80000000) != 0)
      ) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Set tone idx[%d]:PATH-A = ((0x%x))\n",&_LC6,&_LC6,uVar1,uVar1);
  }
  return;
}
