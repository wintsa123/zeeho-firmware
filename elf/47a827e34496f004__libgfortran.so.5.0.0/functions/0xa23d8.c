// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_size0、FUN_0002262c、_gfortran_runtime_error、FUN_00022498，使用字符串 "Incorrect size of return value in UNPACK intr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a23d8
// 地址：0xa23d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a23d8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = _gfortran_size0(param_2);
  iVar2 = FUN_0002262c(param_3);
  if (iVar1 < iVar2) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Incorrect size of return value in UNPACK intrinsic: should be at least %ld, is %ld",
               iVar2,iVar1);
  }
  if (param_4 != 0) {
    FUN_00022498(param_4,param_3,"FIELD","UNPACK");
  }
  if (*param_1 == 0) {
    return;
  }
  FUN_00022498(param_1,param_3,"return value","UNPACK");
  return;
}
