// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e19518
// 地址：0x41e19518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e19518(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (param_2 == 1) {
    *(undefined1 *)((int)param_1 + iVar1) = 0;
    *param_1 = *param_1 + 1;
    return;
  }
  if (param_2 == 0) {
    *param_1 = iVar1;
    return;
  }
  *(undefined1 *)((int)param_1 + iVar1) = 1;
  *(char *)((int)param_1 + iVar1 + 1) = (char)(param_2 - 2U);
  memset((void *)((int)param_1 + iVar1 + 2),0,param_2 - 2U);
  *param_1 = param_2 + *param_1;
  return;
}
