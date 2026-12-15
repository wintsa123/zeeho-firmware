// 功能：实现 rtw_phydm_set_rrsr：设置、写入或发送数据；调用 odm_cmn_info_update、phydm_rrsr_set_register，根据条件分支处理，读写参数对象字段。
// 名称：rtw_phydm_set_rrsr
// 地址：0xa7fcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_set_rrsr(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x4558) + 0x4178;
  iVar2 = *(int *)(param_1 + 0x2fdc);
  if (*(int *)(param_1 + 0x2fdc) == -1) {
    iVar2 = param_2;
  }
  odm_cmn_info_update(iVar1,0x73,iVar2,0);
  if (param_3 != 0) {
    phydm_rrsr_set_register(iVar1,iVar2);
  }
  return;
}
