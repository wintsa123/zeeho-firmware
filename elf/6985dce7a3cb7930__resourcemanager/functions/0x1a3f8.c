// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a3f8
// 地址：0x1a3f8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001a3f8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  android::String8::String8((String8 *)(param_1 + 1));
  param_1[2] = 0;
  param_1[3] = -1;
  param_1[4] = -1;
  param_1[5] = 0;
  param_1[6] = -1;
  param_1[7] = -1;
  return param_1;
}
