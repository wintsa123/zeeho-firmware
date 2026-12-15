// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dfc0a8
// 地址：0x41dfc0a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dfc0a8(int *param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *param_1;
  pvVar1 = realloc((void *)param_1[2],(iVar2 + 8) * 0x14);
  if (pvVar1 == (void *)0x0) {
    return 0xc;
  }
  param_1[2] = (int)pvVar1;
  *param_1 = iVar2 + 8;
  return 0;
}
