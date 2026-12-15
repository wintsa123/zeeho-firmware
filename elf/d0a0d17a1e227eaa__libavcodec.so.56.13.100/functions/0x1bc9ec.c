// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0x200、0x20000。
// 名称：FUN_001bc9ec
// 地址：0x1bc9ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001bc9ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;

  iVar3 = *(int *)(*(int *)(param_1 + 0xb4) + 0x34);
  if (9 < iVar3) {
    iVar3 = 10;
  }
  iVar3 = 1 << (iVar3 - 5U & 0xff);
  if (iVar3 < 2) {
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x88);
    iVar1 = 0;
    iVar4 = *(int *)(iVar2 + 0xe0);
    while( true ) {
      uVar5 = iVar4 * 2;
      *(uint *)(iVar2 + 0xe0) = uVar5;
      if ((uVar5 & 0xffff) == 0) {
        pbVar6 = *(byte **)(iVar2 + 0xf0);
        uVar5 = (uVar5 + (uint)pbVar6[1] * 2 + (uint)*pbVar6 * 0x200) - 0xffff;
        *(uint *)(iVar2 + 0xe0) = uVar5;
        if (pbVar6 < *(byte **)(iVar2 + 0xf4)) {
          *(byte **)(iVar2 + 0xf0) = pbVar6 + 2;
        }
      }
      iVar4 = uVar5 + *(int *)(iVar2 + 0xe4) * -0x20000;
      if ((int)uVar5 < *(int *)(iVar2 + 0xe4) * 0x20000) break;
      iVar1 = iVar1 + 1;
      *(int *)(iVar2 + 0xe0) = iVar4;
      if (iVar1 == iVar3 + -1) {
        return iVar1;
      }
    }
  }
  return iVar1;
}
