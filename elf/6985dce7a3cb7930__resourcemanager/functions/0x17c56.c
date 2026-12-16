// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017c56
// 地址：0x17c56
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00017c56(undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    *param_2 = 0;
    param_2[1] = 0;
    android::String8::String8((String8 *)(param_2 + 2));
    *(undefined1 *)(param_2 + 3) = 0;
    param_2 = param_2 + 4;
  }
  return;
}
