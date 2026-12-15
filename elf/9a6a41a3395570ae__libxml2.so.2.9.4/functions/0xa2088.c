// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2088
// 地址：0xa2088
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a2088(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;

  bVar3 = *param_1;
  pbVar2 = param_1;
  while( true ) {
    if (bVar3 == 0) {
      return;
    }
    bVar4 = 0xc < bVar3;
    if (bVar3 != 0xd) {
      bVar4 = bVar3 != 9;
    }
    if (!bVar4 || (bVar3 == 0xd || bVar3 == 10)) break;
    pbVar2 = pbVar2 + 1;
    bVar3 = *pbVar2;
  }
  iVar1 = xmlStrdup(param_1);
  bVar3 = pbVar2[iVar1 - (int)param_1];
  pbVar2 = pbVar2 + (iVar1 - (int)param_1);
  do {
    bVar4 = 0xc < bVar3;
    if (bVar3 != 0xd) {
      bVar4 = bVar3 != 9;
    }
    if (!bVar4 || (bVar3 == 0xd || bVar3 == 10)) {
      *pbVar2 = 0x20;
    }
    pbVar2 = pbVar2 + 1;
    bVar3 = *pbVar2;
  } while (bVar3 != 0);
  return;
}
