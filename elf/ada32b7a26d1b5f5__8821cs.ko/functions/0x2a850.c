// 功能：实现 rtw_roaming：处理相关业务逻辑；调用 _rtw_roaming、__local_bh_enable_ip。
// 名称：rtw_roaming
// 地址：0x2a850
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_roaming(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  _rtw_roaming();
  __local_bh_enable_ip(0x2a868,0x200);
  return;
}
