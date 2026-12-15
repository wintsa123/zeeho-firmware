// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rand、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_0005079c
// 地址：0x5079c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_0005079c(float param_1)

{
  int iVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;

  uVar2 = in_fpscr & 0xfffffff;
  if (param_1 == 0.0) {
    iVar1 = rand();
    fVar3 = (float)VectorSignedToFloat(iVar1,(byte)(uVar2 >> 0x16) & 3);
    return fVar3 * 0.01 * 4.656613e-10;
  }
  return param_1;
}
