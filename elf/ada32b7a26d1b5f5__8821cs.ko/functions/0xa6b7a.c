// 功能：实现 rtw_phydm_get_phy_cnt：查询、读取或获取所需数据；调用 phydm_cmn_info_query，根据条件分支处理，读写参数对象字段。
// 名称：rtw_phydm_get_phy_cnt
// 地址：0xa6b7a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_get_phy_cnt(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558) + 0x4178;
  if (param_2 == 0) {
    phydm_cmn_info_query(iVar1);
  }
  else if (param_2 == 1) {
    phydm_cmn_info_query(iVar1,1,param_3,0x4558,param_4);
  }
  else if (param_2 == 2) {
    phydm_cmn_info_query(iVar1,2,param_3,0x4558,param_4);
  }
  else if (param_2 == 3) {
    phydm_cmn_info_query(iVar1,3,param_3,0x4558,param_4);
  }
  else if (param_2 == 4) {
    phydm_cmn_info_query(iVar1,4,param_3,0x4558,param_4);
  }
  else if (param_2 == 5) {
    phydm_cmn_info_query(iVar1,5,param_3,0x4558,param_4);
  }
  else if (param_2 == 6) {
    phydm_cmn_info_query(iVar1,6,param_3,0x4558,param_4);
  }
  else if (param_2 == 7) {
    phydm_cmn_info_query(iVar1,7,param_3,0x4558,param_4);
  }
  else if (param_2 == 8) {
    phydm_cmn_info_query(iVar1,8,param_3,0x4558,param_4);
  }
  else if (param_2 == 9) {
    phydm_cmn_info_query(iVar1,9,param_3,0x4558,param_4);
  }
  else if (param_2 == 10) {
    phydm_cmn_info_query(iVar1,10,param_3,0x4558,param_4);
  }
  else if (param_2 == 0xb) {
    phydm_cmn_info_query(iVar1,0xb,param_3,0x4558,param_4);
  }
  else if (param_2 == 0xc) {
    phydm_cmn_info_query(iVar1,0xc,param_3,0x4558,param_4);
  }
  else if (param_2 == 0xd) {
    phydm_cmn_info_query(iVar1,0xd,param_3,0x4558,param_4);
  }
  return;
}
