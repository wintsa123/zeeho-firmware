// 功能：实现 rtw_phydm_get_edcca_flag：查询、读取或获取所需数据；调用 phydm_cmn_info_query，读写参数对象字段，返回处理结果。
// 名称：rtw_phydm_get_edcca_flag
// 地址：0xa4b34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_phydm_get_edcca_flag(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = phydm_cmn_info_query(*(int *)(param_1 + 0x44f0) + 0x3e98,0xe,param_3,0x44f0,param_4);
  return iVar1 != 0;
}
