// 功能：实现 rtw_camid_is_gk：检查条件或比较数据并返回判断结果；调用 _rtw_sec_camid_is_used、warn_slowpath_null、__local_bh_enable_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_camid_is_gk
// 地址：0x3e3b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_camid_is_gk(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 < *(byte *)(iVar3 + 0x34c)) {
    iVar1 = _rtw_sec_camid_is_used(iVar3 + 0x344);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (*(ushort *)(param_2 * 0x18 + iVar3 + 0x360) & 0x7f) >> 6;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",1000);
    uVar2 = 0;
  }
  __local_bh_enable_ip(0x3e3f2,0x200);
  return uVar2;
}
