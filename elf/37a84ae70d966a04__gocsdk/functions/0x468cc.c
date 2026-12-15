// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087bc0、VectorSignedToFloat、floorf，读写参数对象字段。
// 名称：FUN_000468cc
// 地址：0x468cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000468cc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;

  uVar2 = *(undefined4 *)(param_1 + 0x414);
  uVar1 = FUN_00087bc0(0xc800,uVar2);
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = floorf(fVar3 + 0.5);
  *(uint *)(param_1 + 0x438) = (uint)(0.0 < fVar3) * (int)fVar3;
  uVar1 = FUN_00087bc0(0x19000,uVar2);
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = floorf(fVar3 + 0.5);
  *(uint *)(param_1 + 0x43c) = (uint)(0.0 < fVar3) * (int)fVar3;
  return;
}
