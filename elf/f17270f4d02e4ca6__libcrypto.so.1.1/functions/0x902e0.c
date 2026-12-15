// 功能：实现 BN_num_bits_word：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。
// 名称：BN_num_bits_word
// 地址：0x902e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00090304) */

int BN_num_bits_word(ulong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = param_1 >> 0x10;
  uVar4 = uVar5 & (int)-uVar5 >> 0x20;
  if (uVar5 != 0) {
    uVar4 = param_1;
  }
  uVar5 = (int)-uVar5 >> 0x1f & 0x10;
  iVar1 = -(uVar4 >> 8);
  if (param_1 != 0) {
    uVar5 = uVar5 + 1;
  }
  uVar6 = uVar4 >> 8 & iVar1 >> 0x20;
  uVar3 = uVar6 >> 4;
  uVar4 = uVar3 & (int)-uVar3 >> 0x20;
  if (uVar3 != 0) {
    uVar4 = uVar6;
  }
  iVar2 = -(uVar4 >> 2);
  if (iVar2 < 0) {
    uVar4 = uVar4 >> 2;
  }
  return (uVar5 + (iVar1 >> 0x1f & 8U) + ((int)-uVar3 >> 0x1f & 4U) + (iVar2 >> 0x1f & 2U)) -
         ((int)-(uVar4 >> 1) >> 0x1f);
}
