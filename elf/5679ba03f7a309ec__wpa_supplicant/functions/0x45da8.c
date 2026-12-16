// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "tor: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。
// 名称：FUN_00045da8
// 地址：0x45da8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00045da8(uint param_1)

{
  char *pcVar1;

  if ((int)(param_1 << 7) < 0) {
    return "tor: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x1a) < 0) {
    return "MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x19) < 0) {
    return "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x18) < 0) {
    return "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x1f) < 0) {
    return ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x17) < 0) {
    return "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x1e) < 0) {
    return " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x11) < 0) {
    return (char *)0x409600;
  }
  if ((int)(param_1 << 0x10) < 0) {
    return (char *)0x506f9a01;
  }
  if ((int)(param_1 << 0xf) < 0) {
    return "iator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0xe) < 0) {
    return "ator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0xd) < 0) {
    return "or: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0xc) < 0) {
    return "r: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0xb) < 0) {
    return ": %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 10) < 0) {
    return " %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x15) < 0) {
    return "nitiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 0x14) < 0) {
    return "itiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if ((int)(param_1 << 9) < 0) {
    return "%02x:%02x:%02x:%02x:%02x:%02x";
  }
  pcVar1 = (char *)0x0;
  if ((param_1 & 0x800000) != 0) {
    pcVar1 = (char *)0x506f9a02;
  }
  return pcVar1;
}
