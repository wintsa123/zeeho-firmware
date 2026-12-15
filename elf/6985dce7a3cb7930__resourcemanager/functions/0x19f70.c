// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong，操作全局量 PTR_FUN_00019f70_1_0003e3f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019f70
// 地址：0x19f70
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019f70(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_FUN_00019f70_1_0003e3f8;
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
