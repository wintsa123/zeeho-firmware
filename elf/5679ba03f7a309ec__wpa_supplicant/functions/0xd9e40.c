// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "nitiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。
// 名称：FUN_000d9e40
// 地址：0xd9e40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000d9e40(uint param_1)

{
  char *pcVar1;
  bool bVar2;

  if (param_1 == 0x40) {
    return "nitiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if (param_1 < 0x41) {
    if (param_1 == 8) {
      return " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    if (param_1 < 9) {
      if (param_1 == 2) {
        return ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      }
      bVar2 = param_1 == 4;
      pcVar1 = "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else {
      bVar2 = param_1 == 0x10;
      pcVar1 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
  }
  else {
    if (param_1 == 0x200) {
      return "tiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    if (param_1 == 0x4000) {
      return "Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    bVar2 = param_1 == 0x100;
    pcVar1 = "itiator: %02x:%02x:%02x:%02x:%02x:%02x";
  }
  if (!bVar2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
