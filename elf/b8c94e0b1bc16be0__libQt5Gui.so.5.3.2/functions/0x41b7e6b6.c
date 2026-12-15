// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7e6b6
// 地址：0x41b7e6b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7e6b6(int *param_1,float *param_2)

{
  uint in_fpscr;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar3 = *param_2;
  fVar4 = fVar3 + param_2[2];
  iVar1 = (int)fVar4;
  fVar2 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = param_2[1];
  if (fVar4 - fVar2 != 0.0) {
    iVar1 = iVar1 + 1;
  }
  param_1[2] = iVar1 + -1;
  fVar4 = fVar5 + param_2[3];
  iVar1 = (int)fVar4;
  *param_1 = (int)fVar3;
  param_1[1] = (int)fVar5;
  fVar2 = (float)VectorSignedToFloat(iVar1,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  if (fVar4 - fVar2 != 0.0) {
    iVar1 = iVar1 + 1;
  }
  param_1[3] = iVar1 + -1;
  return;
}
