// 功能：检查是否具有 ctrl_char。
// 名称：has_ctrl_char
// 地址：0x1a00e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 has_ctrl_char(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = param_1;
  do {
    if (pbVar2 == param_1 + param_2) {
      return 0;
    }
    bVar1 = *pbVar2;
  } while ((0x1f < bVar1) && (pbVar2 = pbVar2 + 1, bVar1 != 0x7f));
  return 1;
}
