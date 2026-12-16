// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::weakref_type::attemptIncStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019112
// 地址：0x19112
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00019112(int *param_1,int *param_2)

{
  int iVar1;

  *param_1 = 0;
  if ((*param_2 != 0) &&
     (iVar1 = android::RefBase::weakref_type::attemptIncStrong((void *)param_2[1]), iVar1 != 0)) {
    *param_1 = *param_2;
  }
  return param_1;
}
