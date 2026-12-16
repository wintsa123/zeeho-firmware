// 功能：实现 phydm_nhm_check_rdy：检查条件或比较数据并返回判断结果；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] NHM rdy=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_check_rdy
// 地址：0xe2464
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_nhm_check_rdy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0xc10000) == 0) {
      iVar2 = 0x11;
    }
    else {
      iVar2 = 0x19;
    }
    uVar1 = 0x8b4;
  }
  else {
    iVar2 = 0x10;
    uVar1 = 0xfb4;
  }
  iVar2 = odm_get_bb_reg(param_1,uVar1,1 << iVar2,iVar2,param_4);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] NHM rdy=%d\n",&_LC1,&_LC1,iVar2 != 0);
  }
  return iVar2 != 0;
}
