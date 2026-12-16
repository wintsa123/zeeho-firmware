// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "WLAN_FC_STYPE_DATA"，并访问全局量 DAT_00149c28，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000c42f8
// 地址：0xc42f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c42f8(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (param_1 & 0xff) >> 4;
  uVar1 = (param_1 & 0xf) >> 2;
  if (uVar1 == 1) {
    uVar1 = uVar2 - 10 & 0xffff;
    if (uVar1 < 6) {
      return *(char **)(&DAT_00149c28 + uVar1 * 4);
    }
  }
  else if (uVar1 == 2) {
    switch(uVar2) {
    case 0:
      return "WLAN_FC_STYPE_DATA";
    case 1:
      return "WLAN_FC_STYPE_DATA_CFACK";
    case 2:
      return "WLAN_FC_STYPE_DATA_CFPOLL";
    case 3:
      return "WLAN_FC_STYPE_DATA_CFACKPOLL";
    case 4:
      return "WLAN_FC_STYPE_NULLFUNC";
    case 5:
      return "WLAN_FC_STYPE_CFACK";
    case 6:
      return "WLAN_FC_STYPE_CFPOLL";
    case 7:
      return "WLAN_FC_STYPE_CFACKPOLL";
    case 8:
      return "WLAN_FC_STYPE_QOS_DATA";
    case 9:
      return "WLAN_FC_STYPE_QOS_DATA_CFACK";
    case 10:
      return "WLAN_FC_STYPE_QOS_DATA_CFPOLL";
    case 0xb:
      return "WLAN_FC_STYPE_QOS_DATA_CFACKPOLL";
    case 0xc:
      return "WLAN_FC_STYPE_QOS_NULL";
    case 0xe:
      return "WLAN_FC_STYPE_QOS_CFPOLL";
    case 0xf:
      return "WLAN_FC_STYPE_QOS_CFACKPOLL";
    }
  }
  else if (uVar1 == 0) {
    switch(uVar2) {
    case 0:
      return "WLAN_FC_STYPE_ASSOC_REQ";
    case 1:
      return "WLAN_FC_STYPE_ASSOC_RESP";
    case 2:
      return "WLAN_FC_STYPE_REASSOC_REQ";
    case 3:
      return "WLAN_FC_STYPE_REASSOC_RESP";
    case 4:
      return "WLAN_FC_STYPE_PROBE_REQ";
    case 5:
      return "WLAN_FC_STYPE_PROBE_RESP";
    case 8:
      return "WLAN_FC_STYPE_BEACON";
    case 9:
      return "WLAN_FC_STYPE_ATIM";
    case 10:
      return "WLAN_FC_STYPE_DISASSOC";
    case 0xb:
      return "WLAN_FC_STYPE_AUTH";
    case 0xc:
      return "WLAN_FC_STYPE_DEAUTH";
    case 0xd:
      return "WLAN_FC_STYPE_ACTION";
    }
  }
  return "WLAN_FC_TYPE_UNKNOWN";
}
