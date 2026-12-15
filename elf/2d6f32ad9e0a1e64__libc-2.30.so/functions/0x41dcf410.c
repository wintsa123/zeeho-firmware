// 功能：实现 memrchr：处理相关业务逻辑；操作全局量 LAB_41dcf496，根据条件分支处理，包含循环遍历，使用常量 0x7efefeff、0xffffffff。
// 名称：memrchr
// 地址：0x41dcf410
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memrchr(void *__s,int __c,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  puVar1 = (uint *)((int)__s + __n);
  if (__n == 0) {
    return (void *)0x0;
  }
  uVar6 = __c & 0xff;
  puVar2 = puVar1;
  if (((uint)puVar1 & 3) == 0) {
    pbVar5 = (byte *)__n;
  }
  else {
    do {
      puVar2 = (uint *)((int)puVar2 - 1);
      if ((byte)*puVar2 == uVar6) {
        return puVar2;
      }
      if (__s == puVar2) {
        puVar1 = __s;
        goto LAB_41dcf496;
      }
      pbVar5 = (byte *)((int)puVar2 + (__n - (int)puVar1));
    } while (((uint)puVar2 & 3) != 0);
  }
  uVar3 = (__c & 0xffU) << 8 | uVar6;
  while (__s = puVar2, (byte *)0x3 < pbVar5) {
    puVar2 = (uint *)((int)__s + -4);
    pbVar5 = pbVar5 + -4;
    uVar4 = *puVar2 ^ (uVar3 | uVar3 << 0x10);
    if ((uVar4 + 0x7efefeff ^ uVar4 | 0x7efefeff) != 0xffffffff) {
      if (*(byte *)((int)__s - 1) == uVar6) {
        return (byte *)((int)__s - 1);
      }
      if (*(byte *)((int)__s - 2) == uVar6) {
        return (byte *)((int)__s - 2);
      }
      if (*(byte *)((int)__s - 3) == uVar6) {
        return (byte *)((int)__s - 3);
      }
      if ((byte)*puVar2 == uVar6) {
        return puVar2;
      }
    }
  }
  puVar1 = (uint *)((int)__s - (int)pbVar5);
LAB_41dcf496:
  do {
    if (__s == puVar1) {
      return (void *)0x0;
    }
    __s = (void *)((int)__s - 1);
  } while ((byte)*(uint *)__s != uVar6);
  return __s;
}
