// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedFixedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000637f8
// 地址：0x637f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_000637f8(int param_1)

{
  int iVar1;
  float fVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x20) != 0) {
    return *(float *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x2c) * 4) / 3000.0;
  }
  fVar2 = (float)VectorSignedFixedToFloat(0x4000 - *(int *)(iVar1 + 0x18),0x20,0xe);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  return fVar2;
}
