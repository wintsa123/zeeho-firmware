// 功能：实现 phydm_clm_check_rdy：检查条件或比较数据并返回判断结果；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] CLM rdy=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_check_rdy
// 地址：0xe3f74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_clm_check_rdy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x820e6) == 0) {
    if ((uVar2 & 0x334c000) == 0) {
      if ((uVar2 & 0xc31f19) == 0) {
        uVar1 = 0;
        iVar3 = 0;
      }
      else {
        if ((uVar2 & 0xc10000) == 0) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = 0x18;
        }
        uVar1 = 0x8b4;
      }
    }
    else {
      iVar3 = 0x10;
      uVar1 = 0x2d88;
    }
  }
  else {
    iVar3 = 0x10;
    uVar1 = 0xfa4;
  }
  iVar3 = odm_get_bb_reg(param_1,uVar1,1 << iVar3,iVar3,param_4);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] CLM rdy=%d\n",&_LC3,&_LC3,iVar3 != 0);
  }
  return iVar3 != 0;
}
