// 功能：判断是否为 hex。
// 名称：is_hex
// 地址：0x19ff6
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 is_hex(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = param_1;
  do {
    if (pbVar2 == param_1 + param_2) {
      return 0;
    }
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 - 0x20 < 0x5f);
  return 1;
}
