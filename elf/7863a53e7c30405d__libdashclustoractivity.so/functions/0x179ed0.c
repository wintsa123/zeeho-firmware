// 功能：MQRspec_getDataLength：返回 Micro QR 指定版本/纠错等级的数据区字节数，调用 MQRspec_getDataLengthBit 后加 4 再除 8（带负数修正）。
// 名称：MQRspec_getDataLength
// 地址：0x179ed0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int MQRspec_getDataLength(void)

{
  int iVar1;
  int iVar2;

  iVar1 = MQRspec_getDataLengthBit();
  iVar2 = iVar1 + 4;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xb;
  }
  return iVar2 >> 3;
}
