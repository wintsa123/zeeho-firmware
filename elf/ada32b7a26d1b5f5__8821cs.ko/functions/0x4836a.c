// 功能：实现 rtw_chinfo_allow_beacon_hint：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_chinfo_allow_beacon_hint
// 地址：0x4836a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_chinfo_allow_beacon_hint(char *param_1)

{
  if ((*param_1 == '\0') && ((byte)param_1[1] < 0xc)) {
    return 0;
  }
  return (((byte)param_1[2] ^ 2) & 3) >> 1;
}
