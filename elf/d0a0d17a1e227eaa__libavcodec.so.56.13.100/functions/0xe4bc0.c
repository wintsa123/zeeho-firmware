// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3f18、FUN_000e3d24、FUN_000e3da4、FUN_000e3634，操作全局量 DAT_00a5e620，读写参数对象字段。
// 名称：FUN_000e4bc0
// 地址：0xe4bc0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e4bc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  FUN_000e3f18();
  FUN_000e3d24(param_1 + 0x40);
  iVar11 = (int)*(short *)(param_1 + 0x58) - (int)*(short *)(param_1 + 0x5c) >> 1;
  iVar9 = (int)*(short *)(param_1 + 0x5c) + (int)*(short *)(param_1 + 0x58) >> 1;
  iVar13 = (int)*(short *)(param_1 + 0x52) - (int)*(short *)(param_1 + 0x56) >> 1;
  iVar1 = (int)*(short *)(param_1 + 0x50) - (int)*(short *)(param_1 + 0x54) >> 1;
  iVar2 = (int)*(short *)(param_1 + 0x5a) - (int)*(short *)(param_1 + 0x5e) >> 1;
  iVar8 = (int)*(short *)(param_1 + 0x56) + (int)*(short *)(param_1 + 0x52) >> 1;
  iVar12 = (int)*(short *)(param_1 + 0x54) + (int)*(short *)(param_1 + 0x50) >> 1;
  iVar10 = (int)*(short *)(param_1 + 0x5a) + (int)*(short *)(param_1 + 0x5e) >> 1;
  iVar3 = (iVar1 + iVar13) * 0x5a82 >> 0xf;
  iVar4 = iVar12 + iVar9 >> 1;
  iVar5 = (iVar11 - iVar2) * 0x5a82 >> 0xf;
  iVar6 = iVar5 - iVar3 >> 1;
  iVar13 = iVar1 * -0x5a82 + iVar13 * 0x5a82 >> 0xf;
  iVar9 = iVar9 - iVar12 >> 1;
  iVar12 = (iVar11 + iVar2) * 0x5a82 >> 0xf;
  iVar11 = iVar8 - iVar10 >> 1;
  *(short *)(param_1 + 0x50) = (short)(*(short *)(param_1 + 0x40) - iVar4 >> 1);
  *(short *)(param_1 + 0x40) = (short)(iVar4 + *(short *)(param_1 + 0x40) >> 1);
  iVar10 = iVar10 + iVar8 >> 1;
  sVar7 = *(short *)(param_1 + 0x44);
  *(short *)(param_1 + 0x5a) = (short)(*(short *)(param_1 + 0x4a) - iVar9 >> 1);
  iVar1 = iVar3 + iVar5 >> 1;
  iVar2 = iVar13 - iVar12 >> 1;
  *(short *)(param_1 + 0x4a) = (short)(iVar9 + *(short *)(param_1 + 0x4a) >> 1);
  iVar13 = iVar12 + iVar13 >> 1;
  *(short *)(param_1 + 0x58) = (short)(*(short *)(param_1 + 0x48) - iVar11 >> 1);
  *(short *)(param_1 + 0x48) = (short)(iVar11 + *(short *)(param_1 + 0x48) >> 1);
  *(short *)(param_1 + 0x52) = (short)(*(short *)(param_1 + 0x42) - iVar10 >> 1);
  *(short *)(param_1 + 0x42) = (short)(iVar10 + *(short *)(param_1 + 0x42) >> 1);
  *(short *)(param_1 + 0x44) = (short)(iVar1 + sVar7 >> 1);
  *(short *)(param_1 + 0x5c) = (short)(*(short *)(param_1 + 0x4c) - iVar2 >> 1);
  *(short *)(param_1 + 0x54) = (short)(sVar7 - iVar1 >> 1);
  *(short *)(param_1 + 0x5e) = (short)(*(short *)(param_1 + 0x4e) - iVar6 >> 1);
  *(short *)(param_1 + 0x4e) = (short)(*(short *)(param_1 + 0x4e) + iVar6 >> 1);
  *(short *)(param_1 + 0x4c) = (short)(iVar2 + *(short *)(param_1 + 0x4c) >> 1);
  *(short *)(param_1 + 0x56) = (short)(*(short *)(param_1 + 0x46) - iVar13 >> 1);
  *(short *)(param_1 + 0x46) = (short)(iVar13 + *(short *)(param_1 + 0x46) >> 1);
  FUN_000e3da4(param_1 + 0x60);
  FUN_000e3634(param_1,&DAT_00a5e620,4);
  return;
}
