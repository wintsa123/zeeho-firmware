// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41f38500
// 地址：0x41f38500
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f38500(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar3;
  double dVar4;
  double dVar5;

  dVar3 = (double)(float)in_d0 + (double)(float)((ulonglong)in_d0 >> 0x20);
  dVar5 = dVar3;
  if (1 < param_1) {
    iVar1 = 1;
    do {
      iVar2 = iVar1 + 1;
      dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = dVar5 * (dVar4 + dVar3);
      iVar1 = iVar2;
    } while (param_1 != iVar2);
  }
  *param_2 = (float)((dVar5 - (double)(float)dVar5) / (double)(float)dVar5);
  return;
}
