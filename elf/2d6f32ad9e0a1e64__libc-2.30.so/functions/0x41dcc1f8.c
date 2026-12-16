// 功能：实现 memmem：处理相关业务逻辑；调用 memchr、bcmp、memset，操作全局量 LAB_41dcbf80、LAB_41dcbfbc，根据条件分支处理，包含循环遍历。
// 名称：memmem
// 地址：0x41dcc1f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void * memmem(void *__haystack,size_t __haystacklen,void *__needle,size_t __needlelen)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  size_t *psVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  byte *pbVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  bool bVar22;
  size_t local_42c;
  size_t local_428 [192];
  byte abStack_128 [252];
  size_t asStack_2c [2];

  if (__needlelen == 0) {
    return __haystack;
  }
  if (__needlelen == 1) {
    pvVar6 = memchr(__haystack,(uint)*(byte *)__needle,__haystacklen);
    return pvVar6;
  }
  if (__needlelen <= __haystacklen) {
    pbVar18 = (byte *)((int)__haystack + (__haystacklen - __needlelen));
    if (__needlelen == 2) {
      pbVar4 = (byte *)((int)__haystack + 1);
      uVar7 = (uint)*(byte *)((int)__needle + 1) | (uint)*(byte *)__needle << 0x10;
      for (uVar15 = (uint)*pbVar4 | (uint)*(byte *)__haystack << 0x10;
          uVar7 != uVar15 && pbVar4 <= pbVar18; uVar15 = (uint)*pbVar4 | uVar15 << 0x10) {
        pbVar4 = pbVar4 + 1;
      }
      if (uVar7 == uVar15) {
        return pbVar4 + -1;
      }
    }
    else {
      if (0x100 < __needlelen) {
        pcVar19 = (char *)0x1;
        if (__needlelen < 2) {
          pcVar17 = (char *)0x0;
        }
        else {
          pcVar3 = (char *)0x1;
          pcVar8 = (char *)0x1;
          pcVar17 = (char *)0x0;
          pcVar14 = (char *)0xffffffff;
LAB_41dcbf80:
          do {
            pcVar9 = pcVar17;
            if (*(byte *)((int)__needle + (int)pcVar8) <
                (byte)pcVar3[(int)((int)__needle + (int)pcVar14)]) {
              pcVar19 = pcVar8 + -(int)pcVar14;
              pcVar3 = (char *)0x1;
              pcVar9 = pcVar8;
            }
            else {
              if (*(byte *)((int)__needle + (int)pcVar8) !=
                  pcVar3[(int)((int)__needle + (int)pcVar14)]) {
                pcVar19 = (char *)0x1;
                pcVar3 = (char *)0x1;
                pcVar8 = pcVar9 + 2;
                pcVar17 = pcVar9 + 1;
                pcVar14 = pcVar9;
                if (__needlelen <= pcVar8) break;
                goto LAB_41dcbf80;
              }
              bVar22 = pcVar19 == pcVar3;
              pcVar3 = pcVar3 + 1;
              if (bVar22) {
                pcVar9 = pcVar9 + (int)pcVar19;
                pcVar3 = (char *)0x1;
              }
            }
            pcVar8 = pcVar9 + (int)pcVar3;
            pcVar17 = pcVar9;
          } while (pcVar8 < __needlelen);
          pcVar21 = (char *)0x1;
          pcVar8 = (char *)0x1;
          pcVar9 = (char *)0x1;
          pcVar17 = (char *)0x0;
          pcVar3 = (char *)0xffffffff;
LAB_41dcbfbc:
          do {
            pcVar16 = pcVar17;
            if ((byte)pcVar8[(int)((int)__needle + (int)pcVar3)] <
                *(byte *)((int)__needle + (int)pcVar9)) {
              pcVar21 = pcVar9 + -(int)pcVar3;
              pcVar8 = (char *)0x1;
              pcVar16 = pcVar9;
            }
            else {
              if (*(byte *)((int)__needle + (int)pcVar9) !=
                  pcVar8[(int)((int)__needle + (int)pcVar3)]) {
                pcVar21 = (char *)0x1;
                pcVar8 = (char *)0x1;
                pcVar9 = pcVar16 + 2;
                pcVar17 = pcVar16 + 1;
                pcVar3 = pcVar16;
                if (__needlelen <= pcVar9) break;
                goto LAB_41dcbfbc;
              }
              bVar22 = pcVar21 == pcVar8;
              pcVar8 = pcVar8 + 1;
              if (bVar22) {
                pcVar16 = pcVar16 + (int)pcVar21;
                pcVar8 = (char *)0x1;
              }
            }
            pcVar9 = pcVar16 + (int)pcVar8;
            pcVar17 = pcVar16;
          } while (pcVar9 < __needlelen);
          pcVar17 = pcVar14 + 1;
          if (pcVar14 + 1 <= pcVar3 + 1) {
            pcVar17 = pcVar3 + 1;
            pcVar19 = pcVar21;
          }
        }
        psVar10 = &local_42c;
        do {
          psVar10 = psVar10 + 1;
          *psVar10 = __needlelen;
        } while (asStack_2c != psVar10);
        pcVar14 = (char *)0xffffffff;
        if (__needlelen != 0) {
          pcVar14 = (char *)(__needlelen - 1);
          pbVar18 = (byte *)((int)__needle - 1);
          do {
            pbVar18 = pbVar18 + 1;
            local_428[*pbVar18] = ~(uint)pbVar18 + __needlelen + (int)__needle;
          } while (pbVar18 != (byte *)((int)__needle + (int)pcVar14));
        }
        iVar5 = bcmp(__needle,(char *)((int)__needle + (int)pcVar19),(size_t)pcVar17);
        if (iVar5 == 0) {
          pcVar9 = pcVar17 + -1;
          pcVar3 = (char *)0x0;
          pcVar8 = (char *)0x0;
          do {
            pcVar21 = (char *)local_428[(byte)((char *)((int)__haystack + (int)pcVar3))
                                              [(int)pcVar14]];
            if (pcVar21 == (char *)0x0) {
              pcVar21 = pcVar17;
              if (pcVar17 < pcVar8) {
                pcVar21 = pcVar8;
              }
              pcVar16 = (char *)((int)__needle + (int)pcVar21);
              pcVar13 = pcVar3 + (int)pcVar21 + (int)__haystack;
              for (; pcVar21 < pcVar14; pcVar21 = pcVar21 + 1) {
                if (*pcVar16 != *pcVar13) {
                  pcVar8 = (char *)0x0;
                  pcVar3 = pcVar3 + (1 - (int)pcVar17) + (int)pcVar21;
                  goto joined_r0x41dcc0be;
                }
                pcVar16 = pcVar16 + 1;
                pcVar13 = pcVar13 + 1;
              }
              pcVar21 = pcVar3 + (int)pcVar9 + (int)__haystack;
              if (pcVar8 < pcVar17) {
                pcVar13 = (char *)((int)__needle + (int)pcVar9);
                pcVar11 = pcVar21;
                do {
                  pcVar16 = pcVar11 + ((int)pcVar9 - (int)pcVar21);
                  pcVar12 = pcVar11 + -1;
                  if (*pcVar13 != *pcVar11) {
                    pcVar16 = pcVar13 + ((int)pcVar17 - ((int)__needle + (int)pcVar9));
                    goto LAB_41dcc12c;
                  }
                  pcVar13 = pcVar13 + -1;
                  pcVar11 = pcVar12;
                } while (pcVar21 + ((int)pcVar8 - (int)pcVar17) != pcVar12);
              }
              else {
                pcVar16 = pcVar17;
              }
LAB_41dcc12c:
              if (pcVar16 < pcVar8 + 1) {
                return (char *)((int)__haystack + (int)pcVar3);
              }
              pcVar8 = (char *)(__needlelen - (int)pcVar19);
              pcVar21 = pcVar19;
            }
            else {
              bVar22 = pcVar8 != (char *)0x0;
              pcVar8 = (char *)0x0;
              if (bVar22 && pcVar21 < pcVar19) {
                pcVar21 = (char *)(__needlelen - (int)pcVar19);
              }
            }
            pcVar3 = pcVar3 + (int)pcVar21;
joined_r0x41dcc0be:
            if ((char *)(__haystacklen - __needlelen) < pcVar3) {
              return (char *)0x0;
            }
          } while( true );
        }
        pcVar19 = (char *)0x0;
        pcVar8 = pcVar17 + -1;
        pcVar3 = (char *)(__needlelen - (int)pcVar17);
        if ((char *)(__needlelen - (int)pcVar17) < pcVar17) {
          pcVar3 = pcVar17;
        }
        pcVar9 = (char *)local_428[*(byte *)((int)__haystack + (int)pcVar14)];
        pcVar21 = __haystack;
        do {
          if (pcVar9 == (char *)0x0) {
            pcVar9 = (char *)((int)__needle + (int)pcVar17);
            pcVar16 = pcVar17 + (int)pcVar19 + (int)__haystack;
            for (pcVar13 = pcVar17; pcVar13 < pcVar14; pcVar13 = pcVar13 + 1) {
              if (*pcVar9 != *pcVar16) {
                pcVar19 = (char *)((int)pcVar19 + (1 - (int)pcVar17)) + (int)pcVar13;
                goto LAB_41dcc172;
              }
              pcVar9 = pcVar9 + 1;
              pcVar16 = pcVar16 + 1;
            }
            if (pcVar8 == (char *)0xffffffff) {
              return pcVar21;
            }
            pcVar16 = (char *)((int)__needle + (int)pcVar8) + -1;
            pcVar9 = pcVar8 + (int)pcVar19 + (int)__haystack;
            while( true ) {
              pcVar13 = pcVar16 + 1;
              pcVar16 = pcVar16 + -1;
              if (*pcVar13 != *pcVar9) break;
              pcVar9 = pcVar9 + -1;
              if ((int)(pcVar16 + (int)pcVar17) - ((int)__needle + (int)pcVar8) == -1) {
                return pcVar21;
              }
            }
            pcVar9 = pcVar3 + 1;
          }
          pcVar19 = pcVar9 + (int)pcVar19;
LAB_41dcc172:
          if ((char *)(__haystacklen - __needlelen) < pcVar19) {
            return (char *)0x0;
          }
          pcVar21 = (char *)((int)__haystack + (int)pcVar19);
          pcVar9 = (char *)local_428[(byte)pcVar21[(int)pcVar14]];
        } while( true );
      }
      uVar15 = __needlelen - 1;
      memset(abStack_128,0,0x100);
      uVar7 = 1;
      pbVar4 = __needle;
      do {
        bVar2 = *pbVar4;
        pbVar1 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
        abStack_128[(uint)*pbVar1 + (uint)bVar2 * -8 & 0xff] = (byte)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar15);
      uVar20 = 0;
      uVar7 = (uint)*(byte *)((int)__needle + uVar15) +
              (uint)*(byte *)((int)__needle + (__needlelen - 2)) * -8 & 0xff;
      bVar2 = abStack_128[uVar7];
      abStack_128[uVar7] = (byte)uVar15;
      while (__haystack <= pbVar18) {
        while( true ) {
          do {
            __haystack = (void *)((int)__haystack + uVar15);
            uVar7 = (uint)abStack_128
                          [(uint)*(byte *)__haystack + (uint)*(byte *)((int)__haystack + -1) * -8 &
                           0xff];
            bVar22 = pbVar18 == __haystack;
            if (__haystack <= pbVar18) {
              bVar22 = uVar7 == 0;
            }
          } while (bVar22);
          __haystack = (void *)((int)__haystack + -uVar7);
          if (uVar7 < uVar15) break;
          if ((uVar15 < 0xf) ||
             (iVar5 = bcmp((byte *)((int)__haystack + uVar20),(void *)((int)__needle + uVar20),8),
             iVar5 == 0)) {
            iVar5 = bcmp(__haystack,__needle,uVar15);
            if (iVar5 == 0) {
              return __haystack;
            }
            if (uVar20 < 8) {
              uVar20 = __needlelen - 9;
            }
            else {
              uVar20 = uVar20 - 8;
            }
          }
          __haystack = (void *)((int)__haystack + (uVar15 - bVar2));
          if (pbVar18 < __haystack) {
            return (byte *)0x0;
          }
        }
      }
    }
  }
  return (byte *)0x0;
}
