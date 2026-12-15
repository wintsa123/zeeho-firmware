// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::VectorImpl，操作全局量 PTR_FUN_000141ac_1_0003d704，读写参数对象字段，返回处理结果。
// 名称：FUN_00014628
// 地址：0x14628
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00014628(int *param_1,int *param_2,int param_3,int param_4,VectorImpl *param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2[1];
  iVar1 = *(int *)(*param_2 + -0xc);
  *param_1 = *param_2;
  *(int *)((int)param_1 + iVar1) = iVar2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  android::VectorImpl::VectorImpl((VectorImpl *)(param_1 + 3),param_5);
  param_1[3] = (int)&PTR_FUN_000141ac_1_0003d704;
  return param_1;
}
