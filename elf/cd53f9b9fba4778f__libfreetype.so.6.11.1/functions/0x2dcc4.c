// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002dbb0、ft_mem_alloc、memcpy、FT_Stream_ReleaseFrame，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002dcc4
// 地址：0x2dcc4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void * FUN_0002dcc4(int param_1,undefined4 param_2)

{
  void *__dest;
  int iVar1;
  undefined4 uVar2;
  void *local_24;
  size_t local_20;
  int local_1c [2];

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c);
  local_1c[0] = FUN_0002dbb0((int *)(param_1 + 0x14),param_2,&local_24,&local_20);
  if (local_1c[0] != 0) {
    return (void *)0x0;
  }
  __dest = (void *)ft_mem_alloc(uVar2,local_20 + 1,local_1c);
  if (local_1c[0] == 0) {
    memcpy(__dest,local_24,local_20);
    *(undefined1 *)((int)__dest + local_20) = 0;
    iVar1 = *(int *)(param_1 + 0x30);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x30);
  }
  if (iVar1 == 0) {
    FT_Stream_ReleaseFrame(*(undefined4 *)(param_1 + 0x14),&local_24);
    return __dest;
  }
  return __dest;
}
