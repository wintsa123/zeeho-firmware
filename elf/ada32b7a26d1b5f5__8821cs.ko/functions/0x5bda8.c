// 功能：构建 assoc_resp_p2p_ie。
// 名称：build_assoc_resp_p2p_ie
// 地址：0x5bda8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 build_assoc_resp_p2p_ie(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_119 [5];
  undefined4 local_114;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 auStack_10c [252];

  local_119[0] = param_3;
  memset(auStack_10c,0,0xfc);
  local_114 = 0;
  local_110 = 0x50;
  local_10f = 0x6f;
  local_10e = 0x9a;
  local_10d = 9;
  iVar1 = rtw_set_p2p_attr_content(auStack_10c,0,1,local_119);
  rtw_set_ie(param_2,0xdd,iVar1 + 4,&local_110,&local_114);
  return local_114;
}
