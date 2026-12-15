// 功能：读取 beacon_interval。
// 名称：get_beacon_interval
// 地址：0x3dcf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 get_beacon_interval(int param_1)

{
  undefined4 uVar1;
  undefined2 local_a [3];

  uVar1 = rtw_get_beacon_interval_from_ie(param_1 + 0x8c);
  _rtw_memcpy(local_a,uVar1,2);
  return local_a[0];
}
