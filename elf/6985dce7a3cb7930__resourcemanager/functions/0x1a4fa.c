// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a4fa
// 地址：0x1a4fa
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a4ac) */
/* WARNING: Removing unreachable block (ram,0x0001a4a4) */
/* WARNING: Removing unreachable block (ram,0x0001a498) */

int * FUN_0001a4fa(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  android::String8::~String8((String8 *)(param_1 + 1));
  return param_1;
}
