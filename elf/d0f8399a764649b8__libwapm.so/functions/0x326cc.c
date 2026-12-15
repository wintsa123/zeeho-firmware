// 功能：内部函数：作为内部辅助例程执行数据处理；调用 WebRtcSpl_MaxValueW16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000326cc
// 地址：0x326cc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_000326cc(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;

  iVar1 = WebRtcSpl_MaxValueW16(param_1 + 0x514 + param_2 * 2,(int)*(short *)(param_1 + 0xc30));
  iVar9 = *(int *)(param_1 + 0xc30);
  iVar1 = -(iVar1 * 0x2e2b + 0x100000 >> 0x15);
  *(int *)(param_1 + 0x2f28) = iVar1 + 0xe;
  psVar2 = (short *)(param_2 * 2 + 0x514 + param_1);
  puVar8 = (undefined2 *)(param_1 + 0xb26);
  for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
    uVar5 = (uint)(*psVar2 * 0x1715800) >> 0xb | 0x200000;
    uVar3 = iVar1 + -7 + (*psVar2 * 0x2e2b >> 0x15);
    if ((int)uVar3 < 0) {
      iVar6 = (int)uVar5 >> (-uVar3 & 0xff);
    }
    else {
      iVar6 = uVar5 << (uVar3 & 0xff);
    }
    if (iVar6 < 0x8000) {
      if (iVar6 < -0x8000) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = (undefined2)iVar6;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *puVar8 = uVar4;
    psVar2 = psVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  return;
}
