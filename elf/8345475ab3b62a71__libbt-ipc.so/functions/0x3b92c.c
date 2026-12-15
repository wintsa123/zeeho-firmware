// 功能：解析并发送 LE peripheral 数据包：首 4 个十六进制字符表示长度，校验总长度后将剩余数据解码并调用 le_peripheral_send_packet；无参数时发送空包。
// 名称：FUN_0003b92c
// 地址：0x3b92c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b92c(undefined1 *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auStack_1018 [4096];

  puVar5 = (undefined1 *)0x0;
  if (param_2 == 0) {
LAB_0003b9a8:
    le_peripheral_send_packet(puVar5);
    return 0x50;
  }
  if ((3 < param_2) && (iVar2 = is_hex_string(param_1,4), iVar2 != 0)) {
    iVar2 = nibble_for_char(*param_1);
    uVar3 = nibble_for_char(param_1[1]);
    uVar4 = nibble_for_char(param_1[2]);
    uVar6 = (uVar3 & 0xf) << 8;
    uVar3 = nibble_for_char(param_1[3]);
    uVar4 = (uVar4 & 0xf) << 4;
    if (param_2 == ((uVar3 & 0xf | iVar2 << 0xc & 0xffffU | uVar6 | uVar4) + 2) * 2) {
      sVar1 = str2hex(auStack_1018,param_1 + 4,
                      (uVar3 & 0xf | iVar2 << 0xc & 0x7fffU | uVar6 | uVar4) << 1);
      puVar5 = auStack_1018;
      if (sVar1 != 0) goto LAB_0003b9a8;
    }
  }
  return 0x52;
}
