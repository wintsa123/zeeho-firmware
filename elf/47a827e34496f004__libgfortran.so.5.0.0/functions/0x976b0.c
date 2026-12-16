// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80、insert，使用字符串 "insert(): Duplicate key found!"，根据条件分支处理，返回处理结果。
// 名称：FUN_000976b0
// 地址：0x976b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000976b0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    return param_1;
  }
  if (*param_1 < *param_2) {
    piVar1 = (int *)FUN_000976b0(param_1,param_2[2]);
    iVar2 = piVar1[4];
    param_2[2] = (int)piVar1;
    if (param_2[4] < iVar2) {
      param_2[2] = piVar1[3];
      piVar1[3] = (int)param_2;
      return piVar1;
    }
  }
  else {
    if (*param_1 <= *param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"insert(): Duplicate key found!");
    }
    piVar1 = (int *)FUN_000976b0(param_1,param_2[3]);
    iVar2 = piVar1[4];
    param_2[3] = (int)piVar1;
    if (param_2[4] < iVar2) {
      param_2[3] = piVar1[2];
      piVar1[2] = (int)param_2;
      return piVar1;
    }
  }
  return param_2;
}
