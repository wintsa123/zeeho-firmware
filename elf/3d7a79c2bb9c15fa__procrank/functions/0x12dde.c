// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、fwrite、getpagesize、FUN_00013030、calloc，使用字符串 "Error allocating proportional swap. "，根据条件分支处理，返回处理结果。
// 名称：FUN_00012dde
// 地址：0x12dde
// 组件：procrank
// 反编译器：Ghidra 12.2

size_t * FUN_00012dde(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  size_t *local_14;

  local_14 = malloc(8);
  if (local_14 == (size_t *)0x0) {
    fwrite("Error allocating proportional swap.\n",1,0x24,stderr);
  }
  else {
    iVar1 = getpagesize();
    sVar2 = FUN_00013030(param_1,iVar1);
    *local_14 = sVar2;
    pvVar3 = calloc(*local_14,2);
    local_14[1] = (size_t)pvVar3;
    if (local_14[1] == 0) {
      fwrite("Error allocating proportional swap offset array.\n",1,0x31,stderr);
      free(local_14);
      local_14 = (size_t *)0x0;
    }
  }
  return local_14;
}
