// 功能：检查 BleSum。
// 名称：checkBleSum
// 地址：0x369e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* checkBleSum(unsigned char*, int) */

char checkBleSum(uchar *param_1,int param_2)

{
  int iVar1;
  char cVar2;

  cVar2 = '\0';
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    cVar2 = param_1[iVar1] + cVar2;
  }
  return cVar2;
}
