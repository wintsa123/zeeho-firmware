// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "GCMP-256"，根据条件分支处理，返回处理结果。
// 名称：FUN_00045b44
// 地址：0x45b44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00045b44(int param_1)

{
  char *pcVar1;

  if (param_1 == 0x100) {
    return "GCMP-256";
  }
  if (0x100 < param_1) {
    if (param_1 == 0x1000) {
      return "BIP-GMAC-256";
    }
    if (param_1 < 0x1001) {
      if (param_1 == 0x200) {
        return "CCMP-256";
      }
      if (param_1 == 0x800) {
        pcVar1 = "BIP-GMAC-128";
      }
      else {
        pcVar1 = "UNKNOWN";
      }
      return pcVar1;
    }
    if (param_1 == 0x2000) {
      return "BIP-CMAC-256";
    }
    if (param_1 == 0x4000) {
      pcVar1 = "GTK_NOT_USED";
    }
    else {
      pcVar1 = "UNKNOWN";
    }
    return pcVar1;
  }
  if (param_1 == 0x18) {
    return "CCMP+TKIP";
  }
  if (0x18 < param_1) {
    if (param_1 == 0x20) {
      return "BIP";
    }
    if (param_1 == 0x40) {
      pcVar1 = "GCMP";
    }
    else {
      pcVar1 = "UNKNOWN";
    }
    return pcVar1;
  }
  if (param_1 == 8) {
    return "TKIP";
  }
  if (param_1 == 0x10) {
    return "CCMP";
  }
  if (param_1 == 1) {
    pcVar1 = "NONE";
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
