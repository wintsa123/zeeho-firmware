// 功能：实现 rawmemchr：处理相关业务逻辑；调用 HintPreloadData、UnsignedSaturate、LZCOUNT，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rawmemchr
// 地址：0x41dcc330
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * rawmemchr(void *__s,int __c)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  uVar8 = __c & 0xff;
  iVar10 = 0xf - ((uint)__s & 7);
  if (*(byte *)__s == uVar8) {
    return __s;
  }
  do {
    pbVar5 = __s;
    __s = pbVar5 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0 && *(byte *)__s != uVar8);
  if (*(byte *)__s == uVar8) {
    return __s;
  }
  uVar9 = *(uint *)(pbVar5 + 2);
  uVar11 = *(uint *)(pbVar5 + 6);
  uVar8 = uVar8 | uVar8 << 8;
  HintPreloadData(pbVar5 + 0x4a);
  uVar8 = uVar8 | uVar8 << 0x10;
  puVar6 = (uint *)(pbVar5 + 10);
  while( true ) {
    uVar9 = uVar9 ^ uVar8;
    uVar11 = uVar11 ^ uVar8;
    uVar1 = UnsignedSaturate(1 - (uVar9 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar9 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar9 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar9 >> 0x18),8);
    uVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar1 = UnsignedSaturate(1 - (uVar11 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar11 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar11 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar11 >> 0x18),8);
    HintPreloadData(puVar6 + 0x20);
    uVar11 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1))) | uVar9;
    if (uVar11 != 0) break;
    uVar9 = *puVar6;
    uVar11 = puVar6[1];
    puVar6 = puVar6 + 2;
  }
  puVar7 = puVar6 + -1;
  if (uVar9 != 0) {
    puVar7 = puVar6 + -2;
    uVar11 = uVar9;
  }
  return (byte *)((int)puVar7 +
                 ((uint)LZCOUNT(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) >> 3));
}
