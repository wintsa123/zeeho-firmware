// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1fff、0x2b7。
// 名称：FUN_0004df28
// 地址：0x4df28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004df28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;

  pbVar8 = *(byte **)(param_1 + 4);
  pbVar5 = pbVar8 + *(int *)(param_1 + 8) + -3;
  if (pbVar5 <= pbVar8) {
    return 0;
  }
  iVar9 = 0;
  iVar10 = 0;
  pbVar7 = pbVar8;
  do {
    iVar1 = 0;
    pbVar3 = pbVar7;
    do {
      uVar6 = (int)pbVar5 - (int)pbVar3;
      uVar4 = ((uint)pbVar3[2] | (uint)pbVar3[1] << 8 & 0x1fff) + 3;
      if ((((uint)pbVar3[1] << 8 | (uint)*pbVar3 << 0x10) >> 0xd != 0x2b7) || (uVar4 < 7)) break;
      if ((int)uVar4 < (int)uVar6) {
        uVar6 = uVar4;
      }
      pbVar3 = pbVar3 + uVar6;
      iVar1 = iVar1 + 1;
    } while (pbVar3 < pbVar5);
    if (pbVar8 == pbVar7) {
      iVar9 = iVar1;
    }
    pbVar7 = pbVar3 + 1;
    if (iVar10 < iVar1) {
      iVar10 = iVar1;
    }
    if (pbVar5 <= pbVar7) {
      if (iVar9 < 3) {
        if (iVar10 < 0x65) {
          if (iVar10 < 3) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0x19;
          }
        }
        else {
          uVar2 = 0x32;
        }
      }
      else {
        uVar2 = 0x33;
      }
      return uVar2;
    }
  } while( true );
}
