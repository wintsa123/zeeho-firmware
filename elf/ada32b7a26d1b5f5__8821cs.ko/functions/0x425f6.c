// 功能：实现 dump_vht_cap_ie：输出日志或调试信息；调用 rtw_get_ie、dump_vht_cap_ie_content，根据条件分支处理。
// 名称：dump_vht_cap_ie
// 地址：0x425f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_vht_cap_ie(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = rtw_get_ie(param_2,0xbf,local_14,param_3);
  if (param_2 != 0 && param_2 == iVar1) {
    dump_vht_cap_ie_content(param_1,iVar1 + 2,local_14[0]);
  }
  return;
}
