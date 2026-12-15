// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error，使用字符串 "Incorrect extent in return value of %s intrin…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000223d8
// 地址：0x223d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000223d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(int *)(param_1 + 0x20) + 1) - *(int *)(param_1 + 0x1c);
  if (*(char *)(param_2 + 0x10) != iVar1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Incorrect extent in return value of %s intrinsic: is %ld, should be %ld",param_3,
               iVar1,(int)*(char *)(param_2 + 0x10),param_4);
  }
  return;
}
