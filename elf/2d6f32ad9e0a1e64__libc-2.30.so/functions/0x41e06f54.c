// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。
// 名称：FUN_41e06f54
// 地址：0x41e06f54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e06f54(undefined4 *param_1,code *param_2)

{
  int iVar1;

  if ((param_1[1] & 0xfffffffe) == 0) {
    iVar1 = param_1[2];
  }
  else {
    FUN_41e06f54();
    iVar1 = param_1[2];
  }
  if (iVar1 != 0) {
    FUN_41e06f54(iVar1,param_2);
  }
  (*param_2)(*param_1);
  free(param_1);
  return;
}
