// 功能：按字节填充内存。
// 名称：memset
// 地址：0x41dcb320
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memset(void *__s,int __c,size_t __n)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  size_t sVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;

  puVar6 = __s;
  if (7 < __n) {
    for (; ((uint)puVar6 & 3) != 0; puVar6 = (uint *)((int)puVar6 + 1)) {
      *(char *)puVar6 = (char)__c;
      __n = __n - 1;
    }
    uVar2 = __c & 0xffU | (__c & 0xffU) << 8;
    __c = uVar2 | uVar2 << 0x10;
    while( true ) {
      bVar8 = 7 < __n;
      uVar3 = __n - 8;
      uVar2 = uVar3;
      if (bVar8) {
        *puVar6 = __c;
        puVar6[1] = __c;
        puVar6 = puVar6 + 2;
        uVar2 = __n - 0x10;
      }
      bVar9 = bVar8 && 7 < uVar3;
      if (bVar8 && 7 < uVar3) {
        *puVar6 = __c;
        puVar6[1] = __c;
        puVar6 = puVar6 + 2;
        bVar9 = 7 < uVar2;
        uVar2 = uVar2 - 8;
      }
      __n = uVar2;
      if (bVar9) {
        *puVar6 = __c;
        puVar6[1] = __c;
        puVar6 = puVar6 + 2;
        __n = uVar2 - 8;
      }
      if (!bVar9 || uVar2 < 8) break;
      *puVar6 = __c;
      puVar6[1] = __c;
      puVar6 = puVar6 + 2;
    }
    __n = __n & 7;
  }
  while( true ) {
    bVar8 = __n != 0;
    sVar4 = __n - 1;
    uVar1 = (undefined1)__c;
    sVar5 = sVar4;
    puVar7 = puVar6;
    if (bVar8) {
      puVar7 = (uint *)((int)puVar6 + 1);
      *(undefined1 *)puVar6 = uVar1;
      sVar5 = __n - 2;
    }
    bVar9 = bVar8 && sVar4 != 0;
    puVar6 = puVar7;
    if (bVar8 && sVar4 != 0) {
      puVar6 = (uint *)((int)puVar7 + 1);
      *(undefined1 *)puVar7 = uVar1;
      bVar9 = sVar5 != 0;
      sVar5 = sVar5 - 1;
    }
    __n = sVar5;
    puVar7 = puVar6;
    if (bVar9) {
      puVar7 = (uint *)((int)puVar6 + 1);
      *(undefined1 *)puVar6 = uVar1;
      __n = sVar5 - 1;
    }
    if (!bVar9 || sVar5 == 0) break;
    puVar6 = (uint *)((int)puVar7 + 1);
    *(undefined1 *)puVar7 = uVar1;
  }
  return __s;
}
