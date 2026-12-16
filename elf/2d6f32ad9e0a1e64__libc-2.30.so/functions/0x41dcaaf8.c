// 功能：查找子串。
// 名称：strstr
// 地址：0x41dcaaf8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * strstr(char *__haystack,char *__needle)

{
  byte bVar1;
  byte *__string;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte **ppbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  bool bVar17;
  byte *local_450;
  byte *local_44c;
  byte *local_42c;
  byte *local_428 [192];
  byte abStack_128 [252];
  byte *apbStack_2c [2];

  uVar14 = (uint)(byte)*__needle;
  if (uVar14 != 0) {
    __string = (byte *)strchr(__haystack,uVar14);
    if (__string != (byte *)0x0) {
      uVar8 = (uint)(byte)__needle[1];
      if (uVar8 == 0) {
        return (char *)__string;
      }
      if ((byte)__needle[2] == 0) {
        uVar6 = (uint)*__string;
        uVar8 = uVar8 | uVar14 << 0x10;
        uVar14 = 0;
        if (uVar6 != 0) {
          do {
            pbVar2 = __string;
            uVar14 = uVar6 | uVar14 << 0x10;
            __string = pbVar2 + 1;
            uVar6 = (uint)*__string;
          } while (uVar8 != uVar14 && uVar6 != 0);
          if (uVar8 == uVar14) {
            return (char *)(pbVar2 + -1);
          }
        }
      }
      else if (__needle[3] == '\0') {
        uVar6 = (uint)*__string;
        uVar14 = (uint)(byte)__needle[2] << 8 | uVar8 << 0x10 | uVar14 << 0x18;
        if (uVar6 != 0) {
          uVar8 = 0;
          do {
            pbVar2 = __string;
            uVar8 = uVar8 | uVar6;
            __string = pbVar2 + 1;
            uVar6 = (uint)*__string;
            uVar8 = uVar8 * 0x100;
          } while (uVar14 != uVar8 && uVar6 != 0);
          if (uVar14 == uVar8) {
            return (char *)(pbVar2 + -2);
          }
        }
      }
      else {
        pbVar2 = (byte *)strlen(__needle);
        pbVar3 = (byte *)strnlen((char *)__string,(uint)pbVar2 | 0x200);
        if (pbVar2 <= pbVar3) {
          iVar4 = bcmp(__string,__needle,(size_t)pbVar2);
          if (iVar4 == 0) {
            return (char *)__string;
          }
          if (pbVar2 < (byte *)0x101) {
            pbVar12 = pbVar2 + -1;
            memset(abStack_128,0,0x100);
            pbVar3 = __string + ((int)pbVar3 - (int)pbVar2);
            if ((byte *)0x1 < pbVar12) {
              pbVar9 = (byte *)0x1;
              pbVar15 = (byte *)__needle;
              do {
                pbVar15 = pbVar15 + 1;
                bVar1 = *pbVar15;
                abStack_128[(uint)bVar1 + uVar14 * -8 & 0xff] = (byte)pbVar9;
                pbVar9 = pbVar9 + 1;
                uVar14 = (uint)bVar1;
              } while (pbVar9 != pbVar12);
            }
            pbVar15 = (byte *)0x0;
            uVar14 = (uint)(byte)__needle[(int)pbVar12] +
                     (uint)(byte)(__needle + (int)pbVar2)[-2] * -8 & 0xff;
            bVar1 = abStack_128[uVar14];
            abStack_128[uVar14] = (byte)pbVar12;
            do {
              if (pbVar3 < __string) goto LAB_41dcac10;
              while( true ) {
                do {
                  __string = __string + (int)pbVar12;
                  pbVar9 = (byte *)(uint)abStack_128
                                         [(uint)*__string + (uint)__string[-1] * -8 & 0xff];
                  bVar17 = __string == pbVar3;
                  if (__string <= pbVar3) {
                    bVar17 = pbVar9 == (byte *)0x0;
                  }
                } while (bVar17);
                __string = __string + -(int)pbVar9;
                if (pbVar9 < pbVar12) break;
                if ((pbVar12 < (byte *)0xf) ||
                   (iVar4 = bcmp(__string + (int)pbVar15,__needle + (int)pbVar15,8), iVar4 == 0)) {
                  iVar4 = bcmp(__string,__needle,(size_t)pbVar12);
                  if (iVar4 == 0) {
                    return (char *)__string;
                  }
                  if (pbVar15 < (byte *)0x8) {
                    pbVar15 = pbVar2 + -9;
                  }
                  else {
                    pbVar15 = pbVar15 + -8;
                  }
                }
                __string = __string + ((int)pbVar12 - (uint)bVar1);
                if (pbVar3 < __string) {
LAB_41dcac10:
                  sVar5 = strnlen((char *)(pbVar3 + (int)pbVar2),0x800);
                  pbVar3 = pbVar3 + sVar5;
                  if (pbVar3 < __string) goto LAB_41dcac22;
                }
              }
            } while( true );
          }
          pbVar12 = (byte *)0x1;
          if (pbVar2 < (byte *)0x2) {
            local_450 = (byte *)0x1;
            local_44c = (byte *)0x0;
          }
          else {
            pbVar7 = (byte *)0x1;
            local_450 = (byte *)0x1;
            pbVar15 = (byte *)0xffffffff;
            pbVar9 = (byte *)0x0;
            do {
              while ((byte)__needle[(int)pbVar12] < (byte)(__needle + (int)pbVar7)[(int)pbVar15]) {
                local_450 = pbVar12 + -(int)pbVar15;
                pbVar7 = (byte *)0x1;
                pbVar9 = pbVar12;
LAB_41dca836:
                pbVar12 = pbVar7 + (int)pbVar9;
                if (pbVar2 <= pbVar12) goto LAB_41dca85e;
              }
              if (__needle[(int)pbVar12] == (__needle + (int)pbVar7)[(int)pbVar15]) {
                if (pbVar7 == local_450) {
                  pbVar9 = pbVar9 + (int)pbVar7;
                  pbVar7 = (byte *)0x1;
                }
                else {
                  pbVar7 = pbVar7 + 1;
                }
                goto LAB_41dca836;
              }
              local_450 = (byte *)0x1;
              pbVar7 = (byte *)0x1;
              pbVar12 = pbVar9 + 2;
              pbVar15 = pbVar9;
              pbVar9 = pbVar9 + 1;
            } while (pbVar12 < pbVar2);
LAB_41dca85e:
            pbVar16 = (byte *)0x1;
            pbVar7 = (byte *)0x1;
            pbVar10 = (byte *)0x1;
            pbVar12 = (byte *)0x0;
            pbVar9 = (byte *)0xffffffff;
            do {
              while( true ) {
                pbVar13 = pbVar12;
                if ((byte)__needle[(int)pbVar10] <= (byte)(__needle + (int)pbVar9)[(int)pbVar7])
                break;
                pbVar16 = pbVar10 + -(int)pbVar9;
                pbVar7 = (byte *)0x1;
                pbVar13 = pbVar10;
LAB_41dca87a:
                pbVar10 = pbVar13 + (int)pbVar7;
                pbVar12 = pbVar13;
                if (pbVar2 <= pbVar10) goto LAB_41dca8a2;
              }
              if (__needle[(int)pbVar10] == (__needle + (int)pbVar9)[(int)pbVar7]) {
                bVar17 = pbVar16 == pbVar7;
                pbVar7 = pbVar7 + 1;
                if (bVar17) {
                  pbVar13 = pbVar13 + (int)pbVar16;
                  pbVar7 = (byte *)0x1;
                }
                goto LAB_41dca87a;
              }
              pbVar16 = (byte *)0x1;
              pbVar7 = (byte *)0x1;
              pbVar10 = pbVar13 + 2;
              pbVar12 = pbVar13 + 1;
              pbVar9 = pbVar13;
            } while (pbVar10 < pbVar2);
LAB_41dca8a2:
            local_44c = pbVar15 + 1;
            if (pbVar15 + 1 <= pbVar9 + 1) {
              local_44c = pbVar9 + 1;
              local_450 = pbVar16;
            }
          }
          ppbVar11 = &local_42c;
          do {
            ppbVar11 = ppbVar11 + 1;
            *ppbVar11 = pbVar2;
          } while (ppbVar11 != apbStack_2c);
          pbVar12 = (byte *)(__needle + -1);
          if (pbVar2 != (byte *)0x0) {
            do {
              pbVar12 = pbVar12 + 1;
              local_428[*pbVar12] = pbVar2 + ~(uint)pbVar12 + (int)__needle;
            } while (pbVar12 != pbVar2 + -1 + (int)__needle);
          }
          iVar4 = bcmp(__needle,__needle + (int)local_450,(size_t)local_44c);
          if (iVar4 != 0) {
            pbVar12 = (byte *)0x0;
            pbVar15 = pbVar2 + -(int)local_44c;
            if (pbVar2 + -(int)local_44c < local_44c) {
              pbVar15 = local_44c;
            }
            pbVar9 = local_44c + -1;
LAB_41dcaa54:
            while( true ) {
              pbVar7 = pbVar2 + (int)pbVar12;
              if (pbVar3 < pbVar7) {
                sVar5 = strnlen((char *)(__string + (int)pbVar3),(size_t)(pbVar2 + 0x200));
                pbVar3 = pbVar3 + sVar5;
                if (pbVar3 < pbVar7) {
                  return (char *)0x0;
                }
              }
              if (local_428[(pbVar7 + (int)__string)[-1]] == (byte *)0x0) break;
              pbVar12 = pbVar12 + (int)local_428[(pbVar7 + (int)__string)[-1]];
            }
            pbVar7 = (byte *)(__needle + (int)local_44c);
            pbVar10 = __string + (int)(pbVar12 + (int)local_44c);
            for (pbVar16 = local_44c; pbVar16 < pbVar2 + -1; pbVar16 = pbVar16 + 1) {
              if (*pbVar7 != *pbVar10) {
                pbVar12 = pbVar12 + (1 - (int)local_44c) + (int)pbVar16;
                goto LAB_41dcaa54;
              }
              pbVar7 = pbVar7 + 1;
              pbVar10 = pbVar10 + 1;
            }
            if (pbVar9 != (byte *)0xffffffff) {
              pbVar10 = pbVar12 + (int)pbVar9 + (int)__string + -1;
              pbVar7 = (byte *)(__needle + (int)pbVar9);
              while( true ) {
                pbVar16 = pbVar10 + 1;
                pbVar10 = pbVar10 + -1;
                if (*pbVar7 != *pbVar16) break;
                pbVar7 = pbVar7 + -1;
                if (local_44c + ((int)pbVar10 - (int)(pbVar12 + (int)pbVar9 + (int)__string)) ==
                    (byte *)0xffffffff) goto LAB_41dcaade;
              }
              pbVar12 = pbVar12 + (int)(pbVar15 + 1);
              goto LAB_41dcaa54;
            }
LAB_41dcaade:
            return (char *)(__string + (int)pbVar12);
          }
          pbVar9 = local_44c + -1;
          local_42c = pbVar9 + (int)__needle;
          pbVar12 = (byte *)0x0;
          pbVar15 = (byte *)0x0;
LAB_41dca922:
          pbVar7 = pbVar2 + (int)pbVar12;
          if (pbVar7 <= pbVar3) goto LAB_41dca938;
          do {
            sVar5 = strnlen((char *)(__string + (int)pbVar3),(size_t)(pbVar2 + 0x200));
            pbVar3 = pbVar3 + sVar5;
            if (pbVar3 < pbVar7) {
              return (char *)0x0;
            }
LAB_41dca938:
            pbVar7 = local_428[(pbVar7 + (int)__string)[-1]];
            while( true ) {
              if (pbVar7 == (byte *)0x0) {
                pbVar7 = local_44c;
                if (local_44c < pbVar15) {
                  pbVar7 = pbVar15;
                }
                pbVar10 = (byte *)(__needle + (int)pbVar7);
                pbVar16 = __string + (int)(pbVar12 + (int)pbVar7);
                goto joined_r0x41dca986;
              }
              bVar17 = pbVar15 != (byte *)0x0;
              pbVar15 = (byte *)0x0;
              if (bVar17 && pbVar7 < local_450) {
                pbVar7 = pbVar2 + -(int)local_450;
              }
              pbVar12 = pbVar12 + (int)pbVar7;
              pbVar7 = pbVar2 + (int)pbVar12;
              if (pbVar3 < pbVar7) break;
              pbVar7 = local_428[(pbVar7 + (int)__string)[-1]];
            }
          } while( true );
        }
      }
    }
LAB_41dcac22:
    __haystack = (char *)0x0;
  }
  return (char *)(byte *)__haystack;
joined_r0x41dca986:
  if (pbVar2 + -1 <= pbVar7) goto LAB_41dca9c2;
  if (*pbVar10 != *pbVar16) {
    pbVar15 = (byte *)0x0;
    pbVar12 = pbVar12 + (1 - (int)local_44c) + (int)pbVar7;
    goto LAB_41dca922;
  }
  pbVar7 = pbVar7 + 1;
  pbVar10 = pbVar10 + 1;
  pbVar16 = pbVar16 + 1;
  goto joined_r0x41dca986;
LAB_41dca9c2:
  if (pbVar15 < local_44c) {
    pbVar7 = __string + (int)(pbVar12 + (int)pbVar9);
    pbVar10 = local_42c;
    do {
      pbVar16 = pbVar10;
      iVar4 = (int)local_44c - (int)local_42c;
      if (*pbVar16 != *pbVar7) break;
      pbVar7 = pbVar7 + -1;
      pbVar10 = pbVar16 + -1;
      iVar4 = (int)pbVar9 - (int)local_42c;
    } while (pbVar16 + -1 != local_42c + ((int)pbVar15 - (int)local_44c));
    pbVar7 = pbVar16 + iVar4;
  }
  else {
    pbVar7 = local_44c;
  }
  if (pbVar7 < pbVar15 + 1) goto LAB_41dcaade;
  pbVar12 = pbVar12 + (int)local_450;
  pbVar15 = pbVar2 + -(int)local_450;
  goto LAB_41dca922;
}
