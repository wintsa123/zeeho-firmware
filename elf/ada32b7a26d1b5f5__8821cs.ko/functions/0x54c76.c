// 功能：实现 rtw_ap_parse_sta_vht_ie：解析输入并执行相应处理流程；调用 _rtw_memset、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_parse_sta_vht_ie
// 地址：0x54c76
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_vht_ie(int param_1,int param_2,int param_3,undefined4 param_4)

{
  *(uint *)(param_2 + 0xbdc) = *(uint *)(param_2 + 0xbdc) & 0xffffbfff;
  if (((*(char *)(param_1 + 0x5bd) != '\0') &&
      (_rtw_memset(param_2 + 0xb88,0,0x50,*(char *)(param_1 + 0x5bd),param_4),
      *(int *)(param_3 + 0xb8) != 0)) && (*(char *)(param_3 + 0xbc) == '\f')) {
    *(uint *)(param_2 + 0xbdc) = *(uint *)(param_2 + 0xbdc) | 0x4000;
    _rtw_memcpy(param_2 + 0xba0,*(undefined4 *)(param_3 + 0xb8),0xc);
    if ((*(int *)(param_3 + 0xc0) != 0) && (*(char *)(param_3 + 0xc4) == '\x05')) {
      _rtw_memcpy(param_2 + 0xbc0,*(int *)(param_3 + 0xc0),5);
      *(byte *)(param_2 + 0xb9f) = *(byte *)(param_2 + 0xb9f) | 1;
    }
    if ((*(int *)(param_3 + 200) != 0) && (*(char *)(param_3 + 0xcc) == '\x01')) {
      _rtw_memcpy(param_2 + 0xbc5,*(int *)(param_3 + 200),1);
      *(byte *)(param_2 + 0xb9f) = *(byte *)(param_2 + 0xb9f) | 2;
    }
  }
  return;
}
