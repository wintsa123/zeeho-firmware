// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read、memmove，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000119c2
// 地址：0x119c2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_000119c2(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  int *__src;
  uint uVar3;
  size_t __n;
  uint uVar4;
  int local_1018 [1024];

  uVar3 = 0;
  iVar1 = read(param_1,local_1018,0x1000);
  __src = local_1018;
  while( true ) {
    while (((int *)((int)local_1018 + iVar1) < __src + 4 ||
           ((int *)((int)local_1018 + iVar1) < (int *)((int)__src + *__src)))) {
      if (__src <= local_1018) {
        return uVar3;
      }
      __n = iVar1 - ((int)__src - (int)local_1018);
      memmove(local_1018,__src,__n);
      sVar2 = read(param_1,(void *)((int)local_1018 + __n),0x1000 - __n);
      __src = local_1018;
      iVar1 = sVar2 + __n;
    }
    uVar4 = (uint)*(ushort *)(__src + 1);
    if (((uVar4 & 0xfffffffd) == 0x10) || (uVar4 - 0x14 < 2)) {
      uVar3 = uVar3 | 1 << (__src[5] & 0x1fU);
    }
    if (-1 < (int)((uint)*(ushort *)((int)__src + 6) << 0x1e)) break;
    if (uVar4 == 3) {
      return uVar3;
    }
    __src = (int *)((int)__src + (*__src + 3U & 0xfffffffc));
  }
  return uVar3;
}
