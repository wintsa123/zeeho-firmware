// 功能：检查 CheckSum。
// 名称：check_CheckSum
// 地址：0x107e4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

bool check_CheckSum(int param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;

  if (param_2 + -1 < 1) {
    bVar2 = 0xff;
  }
  else {
    pcVar1 = (char *)(param_1 + -1);
    bVar2 = 0;
    do {
      pcVar1 = pcVar1 + 1;
      bVar2 = bVar2 + *pcVar1;
    } while (pcVar1 != (char *)(param_1 + -2 + param_2));
    bVar2 = ~bVar2;
  }
  return *(byte *)(param_1 + param_2 + -1) == bVar2;
}
