// 功能：实现 cfg80211_rtw_get_channel：查询、读取或获取所需数据；调用 software_udf、FUN_00078ff0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_rtw_get_channel
// 地址：0x7d590
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_get_channel(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7d5d6);
    (*pcVar1)();
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x260) + 0xf8);
  if ((*(uint *)(iVar3 + 0x18) & 1) == 0) {
    if (-1 < (int)*(uint *)(iVar3 + 0x18)) {
      return 1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = *(undefined1 *)(iVar3 + 0x57c);
  }
  FUN_00078ff0(param_1,param_3,*(undefined1 *)(iVar3 + 0x6c8),*(undefined1 *)(iVar3 + 0x6c9),
               *(undefined1 *)(iVar3 + 0x6ca),uVar2);
  return 0;
}
