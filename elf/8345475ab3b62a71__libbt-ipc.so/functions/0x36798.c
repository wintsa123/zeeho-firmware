// 功能：获取去电的 CLCC 号码字符串：状态为 4 且号码非空时按缓冲长度截断复制并补 NUL。
// 名称：BTPhoneMgr_getOutgoingCallNum
// 地址：0x36798
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_getOutgoingCallNum(undefined4 param_1,void *param_2,int param_3)

{
  int iVar1;
  char *__s;
  uint uVar2;

  bw_debug("[IF]\t","%s","BTPhoneMgr_getOutgoingCallNum");
  iVar1 = hfp_sink_get_state();
  if ((iVar1 != 4) || (__s = (char *)hfp_sink_get_clcc_str(), __s == (char *)0x0)) {
    return 1;
  }
  uVar2 = strlen(__s);
  if (param_3 - 1U <= uVar2) {
    uVar2 = param_3 - 1U;
  }
  memcpy(param_2,__s,uVar2 & 0xffff);
  *(undefined1 *)((int)param_2 + (uVar2 & 0xffff)) = 0;
  return 0;
}
