// 功能：实现 phydm_clm_mntr_chk：处理相关业务逻辑；调用 printk、phydm_clm_mntr_racing_chk、phydm_clm_mntr_set、phydm_clm_h2c，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_mntr_chk
// 地址：0xe42d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_clm_mntr_chk(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_clm_mntr_chk");
  }
  iVar1 = phydm_clm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    local_1c = 0;
    local_18 = 1;
    local_14 = CONCAT22(local_14._2_2_,(short)param_2);
    if (*(int *)(param_1 + 0x6184) == 1) {
      uVar2 = phydm_clm_mntr_set(param_1,&local_1c);
    }
    else {
      if (param_2 < 0x106) {
        uVar3 = param_2 * 0xfa & 0xffff;
      }
      else {
        uVar3 = 0xffff;
      }
      *(short *)(param_1 + 0x6174) = (short)uVar3;
      phydm_clm_h2c(param_1,uVar3,1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
