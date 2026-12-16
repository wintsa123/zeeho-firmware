// 功能：实现 phydm_nbi_enable_jgr3：初始化、分配或创建对象并建立所需关联；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Enable NBI=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nbi_enable_jgr3
// 地址：0xed386
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nbi_enable_jgr3(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;

  bVar1 = param_2 == 1;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Enable NBI=%d\n",&_LC6,&_LC6,bVar1,param_4);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x4000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x140000) != 0) {
      odm_set_bb_reg(param_1,0x818,8,param_2 != 1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1d3c,0x80000,bVar1);
    odm_set_bb_reg(param_1,0x818,8,bVar1);
  }
  odm_set_bb_reg(param_1,0x818,0x800,bVar1);
  odm_set_bb_reg(param_1,0x1d3c,0x78000000,0xf);
  if (param_2 == 1) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x1940,0x80000000,1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1940,0x80000000,0);
  }
  return;
}
