// 功能：实现 TXTRecordGetCount：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：TXTRecordGetCount
// 地址：0x1137e
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

short TXTRecordGetCount(int param_1,byte *param_2)

{
  short sVar1;
  byte *pbVar2;

  pbVar2 = param_2 + param_1;
  sVar1 = 0;
  while( true ) {
    if (pbVar2 <= param_2) break;
    param_2 = param_2 + *param_2 + 1;
    sVar1 = sVar1 + 1;
  }
  if (param_2 != pbVar2) {
    sVar1 = 0;
  }
  return sVar1;
}
