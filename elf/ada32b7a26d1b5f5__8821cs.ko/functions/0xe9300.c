// 功能：实现 phydm_nbi_enable：初始化、分配或创建对象并建立所需关联；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Enable NBI=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nbi_enable
// 地址：0xe9300
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nbi_enable(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;

  bVar3 = param_2 == 1;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Enable NBI=%d\n",&_LC6,&_LC6,bVar3);
  }
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0xc31f19) == 0) {
    if ((uVar1 & 0x820e6) != 0) {
      if ((uVar1 & 0x82080) == 0) {
        odm_set_bb_reg(param_1,0x87c,0x2000,bVar3);
      }
      else {
        odm_set_bb_reg(param_1,0x87c,0x2000,bVar3);
        odm_set_bb_reg(param_1,0xc20,0x10000000,bVar3);
        if (*(char *)(param_1 + 100) != '\0') {
          odm_set_bb_reg(param_1,0xe20,0x10000000,bVar3);
        }
      }
    }
  }
  else if ((uVar1 & 0x21000) == 0) {
    odm_set_bb_reg(param_1,0xc40,0x200,bVar3);
  }
  else {
    if (param_2 == 1) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
    odm_set_bb_reg(param_1,0xc50,0xf000000,uVar2);
  }
  return;
}
