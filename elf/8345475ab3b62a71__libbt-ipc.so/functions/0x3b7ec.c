// 功能：解析并发送 LE central 数据包：前 4 个十六进制字符为数据长度，随后 4 位为句柄，余下为十六进制数据，长度校验通过后调用 le_central_send_packet。
// 名称：FUN_0003b7ec
// 地址：0x3b7ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b7ec(undefined1 *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_820 [2052];

  iVar2 = is_hex_string(param_1,4);
  if (iVar2 != 0) {
    uVar3 = nibble_for_char(*param_1);
    uVar4 = nibble_for_char(param_1[1]);
    uVar5 = nibble_for_char(param_1[2]);
    uVar6 = nibble_for_char(param_1[3]);
    uVar3 = uVar6 & 0xf | (uVar3 & 0xf) << 0xc | (uVar4 & 0xf) << 8 | (uVar5 & 0xf) << 4;
    if (8 < param_2 && param_2 == (uVar3 + 2) * 2) {
      uVar4 = nibble_for_char(param_1[4]);
      uVar5 = nibble_for_char(param_1[4]);
      uVar6 = nibble_for_char(param_1[6]);
      uVar7 = nibble_for_char(param_1[7]);
      sVar1 = str2hex(auStack_820,param_1 + 8,(uVar3 - 2) * 2 & 0xffff);
      if (sVar1 != 0) {
        le_central_send_packet
                  (uVar7 & 0xf | (uVar4 & 0xf) << 0xc | (uVar5 & 0xf) << 8 | (uVar6 & 0xf) << 4,
                   auStack_820);
        return 0x50;
      }
    }
  }
  return 0x52;
}
