// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00024b60、PTR_s_US_ASCII_00035d5c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00020674
// 地址：0x20674
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00020674(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined **ppuVar6;

  uVar4 = 0x49;
  iVar1 = 0;
  pbVar2 = &DAT_00024b60;
  ppuVar6 = &PTR_s_US_ASCII_00035d5c;
  do {
    pbVar5 = param_1;
    while( true ) {
      uVar3 = (uint)*pbVar5;
      if (uVar3 - 0x61 < 0x1a) {
        uVar3 = uVar3 - 0x20 & 0xff;
      }
      if (uVar4 - 0x61 < 0x1a) {
        uVar4 = uVar4 - 0x20 & 0xff;
      }
      if (uVar3 != uVar4) break;
      if (uVar4 == 0) {
        return iVar1;
      }
      pbVar2 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      pbVar5 = pbVar5 + 1;
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 6) {
      return -1;
    }
    pbVar2 = *ppuVar6;
    uVar4 = (uint)*pbVar2;
    ppuVar6 = ppuVar6 + 1;
  } while( true );
}
