// 功能：实现 inet6_rth_reverse：处理相关业务逻辑；调用 memmove，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：inet6_rth_reverse
// 地址：0x41e19d90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_rth_reverse(void *__in,void *__out)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;

  if (*(char *)((int)__in + 2) != '\0') {
    return -1;
  }
  memmove(__out,__in,8);
  bVar1 = *(byte *)((int)__in + 1) >> 1;
  uVar7 = (uint)(*(byte *)((int)__in + 1) >> 2);
  if (uVar7 != 0) {
    iVar15 = (uint)bVar1 * 0x10 + -8;
    iVar13 = 8;
    do {
      puVar8 = (undefined4 *)((int)__in + iVar13);
      puVar14 = (undefined4 *)((int)__in + iVar15);
      puVar12 = (undefined4 *)((int)__out + iVar13);
      iVar13 = iVar13 + 0x10;
      uVar2 = *puVar8;
      uVar3 = puVar8[1];
      uVar5 = puVar8[2];
      uVar9 = puVar8[3];
      puVar8 = (undefined4 *)((int)__out + iVar15);
      iVar15 = iVar15 + -0x10;
      uVar4 = puVar14[1];
      uVar6 = puVar14[2];
      uVar10 = puVar14[3];
      *puVar12 = *puVar14;
      puVar12[1] = uVar4;
      puVar12[2] = uVar6;
      puVar12[3] = uVar10;
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      puVar8[3] = uVar9;
    } while (iVar13 != uVar7 * 0x10 + 8);
  }
  if (__in == __out) {
    uVar11 = 0;
  }
  else {
    uVar11 = bVar1 & 1;
  }
  if (uVar11 != 0) {
    iVar13 = uVar7 * 0x10;
    uVar2 = *(undefined4 *)((int)__in + iVar13 + 0xc);
    uVar3 = *(undefined4 *)((int)__in + iVar13 + 0x10);
    uVar4 = *(undefined4 *)((int)__in + iVar13 + 0x14);
    *(undefined4 *)((int)__out + iVar13 + 8) = *(undefined4 *)((int)__in + iVar13 + 8);
    *(undefined4 *)((int)__out + iVar13 + 0xc) = uVar2;
    *(undefined4 *)((int)__out + iVar13 + 0x10) = uVar3;
    *(undefined4 *)((int)__out + iVar13 + 0x14) = uVar4;
  }
  *(byte *)((int)__out + 3) = bVar1;
  return 0;
}
