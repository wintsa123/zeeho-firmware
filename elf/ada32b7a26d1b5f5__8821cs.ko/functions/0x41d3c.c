// 功能：实现 dvobj_get_port0_adapter：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：dvobj_get_port0_adapter
// 地址：0x41d3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dvobj_get_port0_adapter(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0x108);
  uVar3 = param_4;
  if (bVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x104);
    uVar3 = (uint)*(byte *)(iVar2 + 0x47db);
    if (uVar3 == 0) {
      return iVar2;
    }
    if (1 < bVar1) {
      return iVar2;
    }
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x11df,bVar1,uVar3,param_4
                    );
  return 0;
}
