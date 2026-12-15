// 功能：实现 inet6_rth_add：设置、写入或发送数据；根据条件分支处理，返回处理结果。
// 名称：inet6_rth_add
// 地址：0x41e19d50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_rth_add(void *__bp,in6_addr *__addr)

{
  byte bVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  if (*(char *)((int)__bp + 2) != '\0') {
    return -1;
  }
  bVar1 = *(byte *)((int)__bp + 3);
  if ((uint)bVar1 == (uint)(*(byte *)((int)__bp + 1) >> 1)) {
    iVar2 = -1;
  }
  else {
    *(byte *)((int)__bp + 3) = bVar1 + 1;
    iVar2 = (uint)bVar1 * 0x10;
    uVar5 = (__addr->__in6_u).__u6_addr32[1];
    uVar4 = (__addr->__in6_u).__u6_addr32[2];
    uVar3 = (__addr->__in6_u).__u6_addr32[3];
    *(uint32_t *)((int)__bp + iVar2 + 8) = (__addr->__in6_u).__u6_addr32[0];
    *(uint32_t *)((int)__bp + iVar2 + 0xc) = uVar5;
    *(uint32_t *)((int)__bp + iVar2 + 0x10) = uVar4;
    *(uint32_t *)((int)__bp + iVar2 + 0x14) = uVar3;
    iVar2 = 0;
  }
  return iVar2;
}
