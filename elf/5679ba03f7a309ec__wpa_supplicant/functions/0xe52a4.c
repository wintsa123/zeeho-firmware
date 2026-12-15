// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_len、nla_data，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000e52a4
// 地址：0xe52a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000e52a4(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;

  uVar1 = nla_len();
  iVar2 = nla_data(param_1);
  uVar3 = 0;
  for (iVar4 = 0; iVar4 < (int)(uVar1 >> 2); iVar4 = iVar4 + 1) {
    pcVar5 = *(char **)(iVar2 + iVar4 * 4);
    if ("%02x:%02x:%02x:%02x:%02x:%02x" < pcVar5) {
      if (pcVar5 == (char *)0x506f9a01) {
        uVar3 = uVar3 | 0x800000;
      }
      else if (pcVar5 == (char *)0x506f9a02) {
        uVar3 = uVar3 | 0x800;
      }
      else if (pcVar5 == (char *)0x409600) {
        uVar3 = uVar3 | 0x400000;
      }
    }
    else {
      switch(pcVar5) {
      case ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 3;
        break;
      case " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0xc;
        break;
      case "MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x20;
        break;
      case "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x40;
        break;
      case "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x20000;
        break;
      case "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x40000;
        break;
      case "Initiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x80000;
        break;
      case "nitiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x10000;
        break;
      case "itiator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x100000;
        break;
      case "iator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x100;
        break;
      case "ator: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x200;
        break;
      case "tor: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x200000;
        break;
      case "or: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x1000;
        break;
      case "r: %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x2000;
        break;
      case ": %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x4000;
        break;
      case " %02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x8000;
        break;
      case "%02x:%02x:%02x:%02x:%02x:%02x":
        uVar3 = uVar3 | 0x400;
      }
    }
  }
  return uVar3;
}
