// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x514、0xc30、0x2e2b。
// 名称：FUN_0006496c
// 地址：0x6496c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006496c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 *puVar8;

  iVar1 = (*WebRtcSpl_MaxValueW16)(param_1 + param_2 * 2 + 0x514,*(undefined4 *)(param_1 + 0xc30));
  iVar4 = *(int *)(param_1 + 0xc30);
  iVar1 = -(iVar1 * 0x2e2b + 0x100000 >> 0x15);
  *(int *)(param_1 + 0x3128) = iVar1 + 0xe;
  if (iVar4 == 0) {
    return;
  }
  psVar3 = (short *)(param_1 + (param_2 + 0x289) * 2);
  puVar8 = (undefined2 *)(param_1 + 0xb24);
  do {
    psVar3 = psVar3 + 1;
    uVar7 = (uint)(*psVar3 * 0x1715800) >> 0xb | 0x200000;
    uVar5 = (uint)(short)((short)iVar1 + -7 + (short)(*psVar3 * 0x2e2b >> 0x15));
    iVar2 = uVar7 << (uVar5 & 0xff);
    if ((int)uVar5 < 0) {
      iVar2 = (int)uVar7 >> (-uVar5 & 0xff);
    }
    uVar6 = 0x7fff;
    if ((iVar2 < 0x8000) && (uVar6 = 0x8000, -0x8001 < iVar2)) {
      uVar6 = (undefined2)iVar2;
    }
    puVar8 = puVar8 + 1;
    *puVar8 = uVar6;
  } while (psVar3 != (short *)(param_1 + (param_2 + iVar4 + 0x289) * 2));
  return;
}
