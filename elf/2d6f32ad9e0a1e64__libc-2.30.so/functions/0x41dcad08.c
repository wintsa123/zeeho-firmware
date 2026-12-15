// 功能：实现 bcmp：处理相关业务逻辑；操作全局量 LAB_41dcae64、LAB_41dcaec2，根据条件分支处理，包含循环遍历，使用常量 0xfffffffc。
// 名称：bcmp
// 地址：0x41dcad08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int bcmp(void *__s1,void *__s2,size_t __n)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  size_t sVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_28;
  uint local_24;

  if (0xf < __n) {
    sVar4 = __n;
    puVar6 = __s1;
    if (((uint)__s2 & 3) != 0) {
      puVar11 = __s1;
      puVar3 = __s2;
      do {
        puVar6 = (uint *)((int)puVar11 + 1);
        __s2 = (void *)((int)puVar3 + 1);
        sVar4 = (int)__s1 + (__n - (int)puVar6);
        iVar2 = (uint)(byte)*puVar11 - (uint)(byte)*puVar3;
        if (iVar2 != 0) {
          return iVar2;
        }
        puVar11 = puVar6;
        puVar3 = __s2;
      } while (((uint)__s2 & 3) != 0);
    }
    uVar7 = (uint)puVar6 & 3;
    if (uVar7 == 0) {
      uVar8 = (sVar4 & 0xf) >> 2;
      uVar7 = sVar4 >> 2;
      if (uVar8 == 1) {
        local_28 = *(uint *)__s2;
        puVar11 = puVar6 + 1;
        local_24 = *puVar6;
        uVar7 = uVar7 - 1;
        puVar3 = (uint *)((int)__s2 + 4);
        goto LAB_41dcae64;
      }
      if (uVar8 == 3) {
        uVar12 = *(uint *)__s2;
        puVar11 = puVar6 + -1;
        uVar8 = *puVar6;
        uVar7 = uVar7 + 1;
        puVar3 = (uint *)((int)__s2 + -4);
        goto LAB_41dcaec2;
      }
      if (uVar8 == 0) {
        uVar14 = *(uint *)__s2;
        uVar15 = *puVar6;
        puVar11 = puVar6;
        puVar3 = __s2;
        goto LAB_41dcae92;
      }
      local_28 = *(uint *)__s2;
      puVar11 = puVar6 + -2;
      local_24 = *puVar6;
      uVar7 = uVar7 + 2;
      puVar3 = (uint *)((int)__s2 + -8);
      do {
        if (local_24 != local_28) {
          pbVar5 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41dcad78;
        }
        uVar7 = uVar7 - 4;
        local_24 = puVar11[3];
        local_28 = puVar3[3];
        if (uVar7 == 0) {
          if (local_24 != local_28) {
            pbVar5 = (byte *)((int)&local_28 + 3);
            pbVar10 = (byte *)&local_28;
            do {
              pbVar5 = pbVar5 + 1;
              uVar8 = (uint)*pbVar5;
              uVar7 = (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 == uVar7);
            goto LAB_41dcad78;
          }
          goto LAB_41dcad7e;
        }
        puVar11 = puVar11 + 4;
        puVar3 = puVar3 + 4;
LAB_41dcae64:
        uVar15 = *puVar11;
        uVar14 = *puVar3;
        if (local_24 != local_28) {
          pbVar5 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41dcad78;
        }
LAB_41dcae92:
        uVar8 = puVar11[1];
        uVar12 = puVar3[1];
        if (uVar15 != uVar14) {
          pbVar5 = (byte *)((int)&local_28 + 3);
          local_24 = uVar15;
          local_28 = uVar14;
          pbVar10 = (byte *)&local_28;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41dcad78;
        }
LAB_41dcaec2:
        local_24 = puVar11[2];
        local_28 = puVar3[2];
      } while (uVar8 == uVar12);
      local_24 = uVar8;
      pbVar5 = (byte *)((int)&local_28 + 3);
      local_28 = uVar12;
      pbVar10 = (byte *)&local_28;
      do {
        pbVar5 = pbVar5 + 1;
        uVar8 = (uint)*pbVar5;
        uVar7 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 == uVar7);
    }
    else {
      uVar8 = (sVar4 & 0xf) >> 2;
      iVar2 = uVar7 * 8;
      uVar12 = uVar7 * -8 + 0x20;
      uVar7 = sVar4 >> 2;
      puVar11 = (uint *)((uint)puVar6 & 0xfffffffc);
      if (uVar8 == 1) {
        local_28 = *(uint *)__s2;
        puVar3 = puVar11 + 2;
        uVar8 = *puVar11;
        uVar7 = uVar7 - 1;
        uVar14 = puVar11[1];
        puVar9 = (uint *)((int)__s2 + 4);
        goto LAB_41dcaef8;
      }
      if (uVar8 == 3) {
        uVar15 = *(uint *)__s2;
        uVar7 = uVar7 + 1;
        uVar8 = *puVar11;
        puVar9 = (uint *)((int)__s2 + -4);
        uVar14 = puVar11[1];
        puVar3 = puVar11;
        goto LAB_41dcaf76;
      }
      if (uVar8 == 0) {
        uVar13 = *(uint *)__s2;
        uVar8 = puVar11[1];
        puVar3 = puVar11 + 1;
        uVar14 = *puVar11;
        puVar9 = __s2;
        goto LAB_41dcaf34;
      }
      local_28 = *(uint *)__s2;
      uVar7 = uVar7 + 2;
      uVar14 = *puVar11;
      puVar3 = puVar11 + -1;
      uVar8 = puVar11[1];
      puVar9 = (uint *)((int)__s2 + -8);
      do {
        local_24 = uVar14 >> iVar2 | uVar8 << (uVar12 & 0xff);
        if (local_24 != local_28) {
          pbVar5 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41dcad78;
        }
        uVar7 = uVar7 - 4;
        uVar14 = puVar3[3];
        local_28 = puVar9[3];
        if (uVar7 == 0) {
          local_24 = uVar8 >> iVar2 | uVar14 << (uVar12 & 0xff);
          if (local_28 != local_24) {
            pbVar5 = (byte *)((int)&local_28 + 3);
            pbVar10 = (byte *)&local_28;
            do {
              pbVar5 = pbVar5 + 1;
              uVar8 = (uint)*pbVar5;
              uVar7 = (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 == uVar7);
            goto LAB_41dcad78;
          }
          goto LAB_41dcad7e;
        }
        puVar3 = puVar3 + 4;
        puVar9 = puVar9 + 4;
LAB_41dcaef8:
        local_24 = uVar8 >> iVar2 | uVar14 << (uVar12 & 0xff);
        uVar13 = *puVar9;
        uVar8 = *puVar3;
        if (local_24 != local_28) {
          pbVar5 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41dcad78;
        }
LAB_41dcaf34:
        local_24 = uVar14 >> iVar2 | uVar8 << (uVar12 & 0xff);
        uVar15 = puVar9[1];
        uVar14 = puVar3[1];
        if (local_24 != uVar13) {
          pbVar5 = (byte *)((int)&local_28 + 3);
          local_28 = uVar13;
          pbVar10 = (byte *)&local_28;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = (uint)*pbVar5;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41dcad78;
        }
LAB_41dcaf76:
        local_24 = uVar14 << (uVar12 & 0xff) | uVar8 >> iVar2;
        local_28 = puVar9[2];
        uVar8 = puVar3[2];
      } while (local_24 == uVar15);
      pbVar5 = (byte *)((int)&local_28 + 3);
      local_28 = uVar15;
      pbVar10 = (byte *)&local_28;
      do {
        pbVar5 = pbVar5 + 1;
        uVar8 = (uint)*pbVar5;
        uVar7 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 == uVar7);
    }
LAB_41dcad78:
    if (uVar8 - uVar7 != 0) {
      return uVar8 - uVar7;
    }
LAB_41dcad7e:
    __n = sVar4 & 3;
    __s1 = (void *)((int)puVar6 + (sVar4 & 0xfffffffc));
    __s2 = (void *)((sVar4 & 0xfffffffc) + (int)__s2);
  }
  if (__n != 0) {
    pbVar5 = (byte *)((int)__s1 + __n);
    iVar2 = (int)__s2 - (int)__s1;
    do {
      bVar1 = *(byte *)__s1;
      pbVar10 = (byte *)((int)__s1 + iVar2);
      __s1 = (void *)((int)__s1 + 1);
      if ((uint)bVar1 - (uint)*pbVar10 != 0) {
        return (uint)bVar1 - (uint)*pbVar10;
      }
    } while (__s1 != pbVar5);
  }
  return 0;
}
