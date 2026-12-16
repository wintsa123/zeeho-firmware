// 功能：实现 rtw_odm_init_ic_type：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、odm_cmn_info_init，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_odm.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_init_ic_type
// 地址：0x60966
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_init_ic_type(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x44f0);
  puVar1 = (undefined1 *)(uint)**(byte **)(param_1 + 0x14);
  if (puVar1 < (undefined1 *)0x12) {
    param_3 = _chip_type_to_odm_ic_type;
    iVar3 = *(int *)(_chip_type_to_odm_ic_type + (int)puVar1 * 4);
  }
  else {
    puVar1 = _chip_type_to_odm_ic_type;
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_odm.c",0x3e,param_3,puVar1,param_4);
  }
  odm_cmn_info_init(iVar2 + 0x3e98,4,iVar3,0);
  return;
}
