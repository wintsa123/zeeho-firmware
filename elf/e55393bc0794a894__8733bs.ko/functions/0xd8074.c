// 功能：实现 phydm_get_plcp：查询、读取或获取所需数据；调用 phydm_rate2plcp，读写参数对象字段。
// 名称：phydm_get_plcp
// 地址：0xd8074
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_plcp(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + (param_2 + 0x4b0) * 4);
  phydm_rate2plcp(param_1,*(undefined1 *)(iVar1 + 0x2c),param_3,iVar1,param_4);
  return;
}
