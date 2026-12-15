// 功能：实现 phydm_fahm_check_rdy：检查条件或比较数据并返回判断结果；调用 odm_get_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] FAHM rdy=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_check_rdy
// 地址：0xe4f5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_fahm_check_rdy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    iVar3 = 0x1f;
    uVar2 = 0x1f98;
  }
  else if (cVar1 == '\x02') {
    iVar3 = 0x1f;
    uVar2 = 0x2d84;
  }
  else if (cVar1 == '\0') {
    iVar3 = 0x1f;
    uVar2 = 0x9f0;
  }
  else {
    iVar3 = 0;
    uVar2 = 0;
  }
  iVar3 = odm_get_bb_reg(param_1,uVar2,1 << iVar3,iVar3,param_4);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] FAHM rdy=%d\n",&_LC3,&_LC3,iVar3 != 0);
  }
  return iVar3 != 0;
}
