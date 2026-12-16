// 功能：实现 rtw_cfg80211_ndev_res_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw_wdev_alloc，读写参数对象字段。
// 名称：rtw_cfg80211_ndev_res_alloc
// 地址：0x84730
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_ndev_res_alloc
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtw_wdev_alloc(param_1,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xcb4),param_3,
                         *(int *)(param_1 + 0x14),param_4);
  return iVar1 == 0;
}
