// 功能：计算 QRinput 链中除 ECI（类型 4）外所有数据块的字节异或校验和。
// 名称：FUN_41ea8b64
// 地址：0x41ea8b64
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

byte FUN_41ea8b64(int *param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = 0;
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[4]) {
    if (*param_1 != 4) {
      iVar2 = param_1[1];
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        bVar1 = bVar1 ^ *(byte *)(param_1[2] + iVar2);
      }
    }
  }
  return bVar1;
}
