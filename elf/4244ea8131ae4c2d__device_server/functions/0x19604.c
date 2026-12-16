// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019604
// 地址：0x19604
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00019604(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_2 + -0x1c) + (int)param_2;
  }
  *param_1 = iVar1;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong
              ((void *)(*(int *)(*param_2 + -0x1c) +
                        *(int *)(*(int *)((int)param_2 + *(int *)(*param_2 + -0x1c)) + -0xc) +
                       (int)param_2));
  }
  return param_1;
}
