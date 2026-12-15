// 功能：实现 strcasestr：处理相关业务逻辑；调用 strlen、strnlen、FUN_41dcb944、FUN_41dcb864、strncasecmp，操作全局量 LAB_41dcbcc4、LAB_41dcbd34，根据条件分支处理，包含循环遍历。
// 名称：strcasestr
// 地址：0x41dcbbf0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * strcasestr(char *__haystack,char *__needle)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *__n;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_2c [2];

  if (*__needle == '\0') {
    return __haystack;
  }
  pbVar3 = (byte *)strlen(__needle);
  pbVar4 = (byte *)strnlen(__haystack,(size_t)(pbVar3 + 0x100));
  if (pbVar3 <= pbVar4) {
    if ((byte *)0x1f < pbVar3) {
      pcVar5 = (char *)FUN_41dcb944(__haystack,pbVar4,__needle,pbVar3);
      return pcVar5;
    }
    __n = (byte *)FUN_41dcb864(__needle,pbVar3,local_2c);
    iVar6 = strncasecmp(__needle,__needle + (int)local_2c[0],(size_t)__n);
    if (iVar6 == 0) {
      pbVar9 = __n + -1;
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar6 = *(int *)((undefined *)0xc + iVar6);
      pbVar15 = (byte *)0x0;
      pbVar16 = (byte *)0x0;
      do {
        do {
          pbVar12 = __n;
          if (__n < pbVar16) {
            pbVar12 = pbVar16;
          }
          if (pbVar12 < pbVar3) {
            pbVar11 = pbVar12 + (int)pbVar15 + (int)__haystack;
            pbVar14 = (byte *)(__needle + (int)pbVar12);
            do {
              pbVar10 = pbVar11 + 1;
              if (*(int *)(iVar6 + (uint)*pbVar14 * 4) != *(int *)(iVar6 + (uint)*pbVar11 * 4)) {
                if (pbVar14 + ((int)pbVar12 - (int)(__needle + (int)pbVar12)) < pbVar3) {
                  pbVar15 = pbVar15 + (1 - (int)__n) +
                            (int)(pbVar14 + ((int)pbVar12 - (int)(__needle + (int)pbVar12)));
                  pbVar16 = (byte *)0x0;
                  goto LAB_41dcbcc4;
                }
                break;
              }
              pbVar11 = pbVar10;
              pbVar14 = pbVar14 + 1;
            } while (pbVar10 !=
                     pbVar12 + (int)pbVar15 + (int)__haystack + ((int)pbVar3 - (int)pbVar12));
          }
          pbVar12 = pbVar9 + (int)pbVar15 + (int)__haystack;
          if (pbVar16 < __n) {
            pbVar14 = pbVar9 + (int)__needle;
            pbVar10 = pbVar12;
            do {
              pbVar11 = pbVar10 + ((int)pbVar9 - (int)pbVar12);
              pbVar13 = pbVar10 + -1;
              if (*(int *)(iVar6 + (uint)*pbVar14 * 4) != *(int *)(iVar6 + (uint)*pbVar10 * 4)) {
                pbVar11 = pbVar14 + ((int)__n - (int)(pbVar9 + (int)__needle));
                goto LAB_41dcbd34;
              }
              pbVar14 = pbVar14 + -1;
              pbVar10 = pbVar13;
            } while (pbVar13 != pbVar12 + ((int)pbVar16 - (int)__n));
          }
          else {
            pbVar11 = __n;
          }
LAB_41dcbd34:
          if (pbVar11 < pbVar16 + 1) {
            return __haystack + (int)pbVar15;
          }
          pbVar15 = pbVar15 + (int)local_2c[0];
          pbVar16 = pbVar3 + -(int)local_2c[0];
LAB_41dcbcc4:
        } while (pbVar3 + (int)pbVar15 <= pbVar4);
        sVar7 = strnlen(__haystack + (int)pbVar4,(size_t)(pbVar3 + 0x200));
        pbVar4 = pbVar4 + sVar7;
      } while (pbVar3 + (int)pbVar15 <= pbVar4);
    }
    else {
      pbVar16 = __n + -1;
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar6 = *(int *)((undefined *)0xc + iVar6);
      pbVar15 = pbVar3 + -(int)__n;
      if (pbVar3 + -(int)__n < __n) {
        pbVar15 = __n;
      }
      cVar1 = *(char *)(iVar6 + (uint)(byte)__needle[(int)__n] * 4);
      pbVar9 = (byte *)0x0;
      local_2c[0] = pbVar15 + 1;
      do {
        do {
          pbVar9 = (byte *)(__haystack + (int)(__n + (int)pbVar9));
          while( true ) {
            pbVar12 = pbVar9 + 1;
            cVar2 = *(char *)(iVar6 + (uint)*pbVar9 * 4);
            if (cVar1 == cVar2) break;
            pbVar9 = pbVar12;
            if (cVar2 == '\0') {
              return (char *)0x0;
            }
          }
          pbVar9 = __n + 1;
          pbVar10 = pbVar12 + (-1 - (int)(__haystack + (int)__n));
          pbVar11 = (byte *)(__needle + (int)pbVar9);
          pbVar14 = pbVar12;
          if (pbVar9 < pbVar3) {
            do {
              pbVar14 = pbVar12 + 1;
              uVar8 = (uint)*(byte *)(iVar6 + (uint)*pbVar12 * 4);
              if (*(uint *)(iVar6 + (uint)*pbVar11 * 4) != uVar8) {
                if (uVar8 == 0) {
                  return (char *)0x0;
                }
                if (pbVar14 <= __haystack + (int)pbVar4) goto LAB_41dcbdf6;
                goto LAB_41dcbdf2;
              }
              pbVar9 = pbVar9 + 1;
              pbVar11 = pbVar11 + 1;
              pbVar12 = pbVar14;
            } while (pbVar3 != pbVar9);
          }
          if (__haystack + (int)pbVar4 < pbVar14) {
LAB_41dcbdf2:
            pbVar4 = pbVar14 + -(int)__haystack;
LAB_41dcbdf6:
            if (pbVar3 <= pbVar9) goto LAB_41dcbe2c;
            pbVar9 = pbVar9 + (int)(pbVar10 + (1 - (int)__n));
          }
          else {
LAB_41dcbe2c:
            if (pbVar16 == (byte *)0xffffffff) {
LAB_41dcbe7c:
              return __haystack + (int)pbVar10;
            }
            pbVar12 = pbVar16 + (int)__needle + -1;
            pbVar9 = pbVar16 + (int)pbVar10 + (int)__haystack;
            while( true ) {
              pbVar11 = pbVar12 + 1;
              pbVar12 = pbVar12 + -1;
              uVar8 = (uint)*(byte *)(iVar6 + (uint)*pbVar9 * 4);
              if (*(uint *)(iVar6 + (uint)*pbVar11 * 4) != uVar8) break;
              pbVar9 = pbVar9 + -1;
              if ((int)(pbVar12 + (int)__n) - (int)(pbVar16 + (int)__needle) == -1)
              goto LAB_41dcbe7c;
            }
            if (uVar8 == 0) {
              return (char *)0x0;
            }
            pbVar9 = pbVar15 + 1 + (int)pbVar10;
          }
        } while (pbVar3 + (int)pbVar9 <= pbVar4);
        sVar7 = strnlen(__haystack + (int)pbVar4,(size_t)(pbVar3 + 0x200));
        pbVar4 = pbVar4 + sVar7;
      } while (pbVar3 + (int)pbVar9 <= pbVar4);
    }
  }
  return (char *)0x0;
}
