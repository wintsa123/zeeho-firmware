// 功能：实现 _gfortran_etime_sub：处理相关业务逻辑；调用 _gfortran_runtime_error、getrusage、VectorSignedToFloat，使用字符串 "Insufficient number of elements in TARRAY."，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_etime_sub
// 地址：0xa3ea8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_etime_sub(int *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  rusage local_58;

  if ((param_1[8] + 1) - param_1[7] < 2) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Insufficient number of elements in TARRAY.");
  }
  iVar1 = getrusage(RUSAGE_SELF,&local_58);
  if (iVar1 == 0) {
    dVar9 = (double)VectorSignedToFloat(local_58.ru_utime.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = (double)VectorSignedToFloat(local_58.ru_utime.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorSignedToFloat(local_58.ru_stime.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (double)VectorSignedToFloat(local_58.ru_stime.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)(dVar7 + dVar9 * 1e-06);
    fVar5 = (float)(dVar6 + dVar8 * 1e-06);
    fVar3 = fVar4 + fVar5;
  }
  else {
    fVar3 = -1.0;
    fVar5 = -1.0;
    fVar4 = -1.0;
  }
  iVar1 = param_1[6];
  pfVar2 = (float *)*param_1;
  *pfVar2 = fVar4;
  pfVar2[iVar1] = fVar5;
  *param_2 = fVar3;
  return;
}
