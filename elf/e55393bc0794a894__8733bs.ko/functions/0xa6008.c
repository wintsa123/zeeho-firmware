// 功能：实现 rtw_phydm_init：初始化、分配或创建对象并建立所需关联；调用 odm_cmn_info_init、odm_dm_init，读写参数对象字段。
// 名称：rtw_phydm_init
// 地址：0xa6008
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar2 = iVar3 + 0x3e98;
  odm_cmn_info_init(iVar2,7,*(undefined2 *)(iVar3 + 0x2c),0,param_4);
  odm_cmn_info_init(iVar2,8,*(undefined2 *)(iVar3 + 0x30),0);
  uVar1 = odm_dm_init(iVar2);
  *(undefined1 *)(iVar3 + 0xa2d5) = uVar1;
  return;
}
