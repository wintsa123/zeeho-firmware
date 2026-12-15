// 功能：实现 CsrAbcspCrcUpdate：设置、写入或发送数据；操作全局量 DAT_0011e64c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAbcspCrcUpdate
// 地址：0x30704
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCrcUpdate(ushort *param_1,byte *param_2,int param_3)

{
  uint uVar1;

  if (param_3 != 0) {
    uVar1 = (uint)*param_1;
    do {
      uVar1 = (uint)*(ushort *)(&DAT_0011e64c + ((uint)*param_2 ^ uVar1 & 0xff) * 2) ^ uVar1 >> 8;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    *param_1 = (ushort)uVar1;
  }
  return;
}
