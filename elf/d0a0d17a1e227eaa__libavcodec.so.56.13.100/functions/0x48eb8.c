// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、sinf，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048eb8
// 地址：0x48eb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00048eb8(float *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  double dVar3;
  double dVar4;

  iVar1 = 0;
  while (iVar1 < param_2) {
    dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = sinf((float)((3.141592653589793 / (dVar3 + dVar3)) * (dVar4 + 0.5)));
    *param_1 = fVar2;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  }
  return;
}
