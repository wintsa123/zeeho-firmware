// 功能：实现 _gfortran_secnds：处理相关业务逻辑；调用 FUN_0002298c、_gfortran_date_and_time、free、VectorSignedToFloat、fmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_gfortran_secnds
// 地址：0xa3808
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

float _gfortran_secnds(float *param_1)

{
  int *__ptr;
  uint in_fpscr;
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  __ptr = (int *)FUN_0002298c(0x24);
  __ptr[7] = 0;
  *__ptr = (int)auStack_40;
  __ptr[2] = 4;
  *(undefined2 *)(__ptr + 4) = 0x301;
  __ptr[8] = 7;
  __ptr[6] = 1;
  _gfortran_date_and_time(0,0,0,__ptr,0,0,0);
  free(__ptr);
  fVar2 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(local_28,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = fVar2 * 60.0 + fVar3 * 3600.0 + fVar4 + fVar5 * 0.001;
  dVar1 = fmod((double)*param_1,86400.0);
  fVar3 = fVar2 - (float)dVar1;
  if (fVar3 < 0.0) {
    fVar3 = fVar2 - ((float)dVar1 - 86400.0);
  }
  return fVar3;
}
