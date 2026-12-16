// 功能：实现 rtw_cfg80211_is_connect_requested：初始化、分配或创建对象并建立所需关联；调用 __local_bh_enable_ip，读写参数对象字段，返回处理结果。
// 名称：rtw_cfg80211_is_connect_requested
// 地址：0x808ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_is_connect_requested(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x46f0);
  __local_bh_enable_ip(0x8090a,0x200);
  return iVar1 != 0;
}
