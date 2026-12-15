// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c45b4、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c0b28
// 地址：0xc0b28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0b28(int param_1,int *param_2)

{
  void *__dest;
  void *__src;
  int iVar1;

  __dest = (void *)FUN_000c45b4(param_1,*param_2);
  if (__dest == (void *)0x0) {
    return;
  }
  iVar1 = *param_2;
  __src = (void *)(*(byte *)((int)__dest + 1) + 2 + (int)__dest);
  *param_2 = (iVar1 + -2) - (uint)*(byte *)((int)__dest + 1);
  memmove(__dest,__src,(iVar1 + param_1) - (int)__src);
  return;
}
