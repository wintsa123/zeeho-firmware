// 功能：实现 deflate：处理相关业务逻辑；调用 adler32、FUN_4215af40、memcpy、crc32、FUN_42152c50，使用字符串 "stream error"，并访问全局量 LAB_4215507e，根据条件分支处理。
// 名称：deflate
// 地址：0x42154130
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint deflate(int *param_1,uint param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  byte bVar3;
  void *__s;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  size_t __n;
  char *pcVar16;
  int iVar17;
  char cVar18;
  bool bVar19;

  if ((((param_1 == (int *)0x0) || (param_1[8] == 0)) || (param_1[9] == 0)) ||
     ((piVar15 = (int *)param_1[7], piVar15 == (int *)0x0 || (param_1 != (int *)*piVar15)))) {
    return 0xfffffffe;
  }
  iVar13 = piVar15[1];
  uVar6 = (uint)(iVar13 != 0x2a && iVar13 != 0x45);
  if (iVar13 - 0x5bU < 0x17) {
    uVar4 = ~(0x401001U >> (iVar13 - 0x5bU & 0xff)) & 1;
  }
  else {
    uVar4 = 1;
  }
  if (iVar13 == 0x29a) {
    uVar6 = 0;
  }
  if ((uVar4 & uVar6 & (iVar13 - 0x39U & 0xffffffef) != 0) != 0) {
    return 0xfffffffe;
  }
  if (5 < param_2) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((iVar7 = param_1[1], iVar7 != 0 && (*param_1 == 0)))) ||
     (iVar13 == 0x29a && param_2 != 4)) {
    param_1[6] = (int)"stream error";
    return 0xfffffffe;
  }
  if (param_1[4] == 0) goto LAB_4215507e;
  iVar17 = piVar15[10];
  piVar15[10] = param_2;
  if (piVar15[5] == 0) {
    if (iVar7 == 0) {
      iVar8 = param_2 << 1;
      iVar7 = iVar17 * 2;
      if (param_2 == 5) {
        iVar8 = 1;
      }
      if (4 < iVar17) {
        iVar7 = iVar7 + -9;
      }
      if (iVar8 <= iVar7 && param_2 != 4) goto LAB_4215507e;
      goto LAB_42154448;
    }
    if (iVar13 == 0x29a) goto LAB_4215507e;
LAB_42154218:
    if (iVar13 == 0x2a) {
      uVar6 = piVar15[0xc] * 0x1000 - 0x7800;
      if ((piVar15[0x22] < 2) && (iVar13 = piVar15[0x21], 1 < iVar13)) {
        if (iVar13 < 6) {
          uVar6 = uVar6 | 0x40;
        }
        else if (iVar13 == 6) {
          uVar6 = uVar6 | 0x80;
        }
        else {
          uVar6 = uVar6 | 0xc0;
        }
      }
      if (piVar15[0x1b] != 0) {
        uVar6 = uVar6 | 0x20;
      }
      iVar13 = piVar15[5];
      piVar15[5] = iVar13 + 1;
      iVar7 = (uVar6 / 0x1f) * 0x1f + 0x1f;
      *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 8);
      iVar13 = piVar15[5];
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = (char)iVar7;
      if (piVar15[0x1b] != 0) {
        iVar13 = piVar15[5];
        iVar7 = param_1[0xc];
        piVar15[5] = iVar13 + 1;
        *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 0x18);
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 0x10);
        iVar7 = piVar15[5];
        iVar13 = param_1[0xc];
        piVar15[5] = iVar7 + 1;
        *(char *)(piVar15[2] + iVar7) = (char)((uint)iVar13 >> 8);
        iVar7 = piVar15[5];
        piVar15[5] = iVar7 + 1;
        *(char *)(piVar15[2] + iVar7) = (char)iVar13;
      }
      iVar13 = adler32(0,0);
      iVar7 = param_1[7];
      param_1[0xc] = iVar13;
      piVar15[1] = 0x71;
      FUN_4215af40(iVar7);
      uVar6 = *(uint *)(iVar7 + 0x14);
      if ((uint)param_1[4] <= *(uint *)(iVar7 + 0x14)) {
        uVar6 = param_1[4];
      }
      if (uVar6 != 0) {
        memcpy((void *)param_1[3],*(void **)(iVar7 + 0x10),uVar6);
        iVar8 = *(int *)(iVar7 + 0x10);
        iVar13 = *(int *)(iVar7 + 0x14) - uVar6;
        iVar14 = param_1[5];
        param_1[3] = param_1[3] + uVar6;
        iVar17 = param_1[4];
        *(uint *)(iVar7 + 0x10) = iVar8 + uVar6;
        param_1[4] = iVar17 - uVar6;
        param_1[5] = iVar14 + uVar6;
        *(int *)(iVar7 + 0x14) = iVar13;
        if (iVar13 == 0) {
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
        }
      }
      if (piVar15[5] != 0) goto LAB_421545fa;
      iVar13 = piVar15[1];
    }
    if (iVar13 == 0x39) {
      iVar13 = crc32(0,0);
      iVar17 = piVar15[5];
      iVar7 = piVar15[2];
      param_1[0xc] = iVar13;
      piVar15[5] = iVar17 + 1;
      *(undefined1 *)(iVar7 + iVar17) = 0x1f;
      iVar13 = piVar15[5];
      piVar15[5] = iVar13 + 1;
      *(undefined1 *)(piVar15[2] + iVar13) = 0x8b;
      iVar13 = piVar15[5];
      piVar15[5] = iVar13 + 1;
      *(undefined1 *)(piVar15[2] + iVar13) = 8;
      piVar9 = (int *)piVar15[7];
      if (piVar9 == (int *)0x0) {
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(undefined1 *)(piVar15[2] + iVar13) = 0;
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(undefined1 *)(piVar15[2] + iVar13) = 0;
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(undefined1 *)(piVar15[2] + iVar13) = 0;
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(undefined1 *)(piVar15[2] + iVar13) = 0;
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(undefined1 *)(piVar15[2] + iVar13) = 0;
        if (piVar15[0x21] == 9) {
          cVar18 = '\x02';
        }
        else {
          cVar18 = (1 < piVar15[0x22] || piVar15[0x21] < 2) << 2;
        }
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(char *)(piVar15[2] + iVar13) = cVar18;
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(undefined1 *)(piVar15[2] + iVar13) = 3;
        iVar13 = param_1[7];
        piVar15[1] = 0x71;
        FUN_4215af40(iVar13);
        uVar6 = *(uint *)(iVar13 + 0x14);
        if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
          uVar6 = param_1[4];
        }
        if (uVar6 != 0) {
          memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
          iVar8 = *(int *)(iVar13 + 0x10);
          iVar7 = *(int *)(iVar13 + 0x14) - uVar6;
          iVar14 = param_1[5];
          param_1[3] = param_1[3] + uVar6;
          iVar17 = param_1[4];
          *(uint *)(iVar13 + 0x10) = iVar8 + uVar6;
          param_1[4] = iVar17 - uVar6;
          param_1[5] = iVar14 + uVar6;
          *(int *)(iVar13 + 0x14) = iVar7;
          if (iVar7 == 0) {
            *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
          }
        }
        if (piVar15[5] != 0) goto LAB_421545fa;
        iVar13 = piVar15[1];
        goto LAB_4215430e;
      }
      cVar18 = *piVar9 != 0;
      if (piVar9[0xb] != 0) {
        cVar18 = cVar18 + '\x02';
      }
      if (piVar9[4] != 0) {
        cVar18 = cVar18 + '\x04';
      }
      if (piVar9[7] != 0) {
        cVar18 = cVar18 + '\b';
      }
      if (piVar9[9] != 0) {
        cVar18 = cVar18 + '\x10';
      }
      iVar13 = piVar15[5];
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = cVar18;
      iVar13 = piVar15[5];
      uVar5 = *(undefined4 *)(piVar15[7] + 4);
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = (char)uVar5;
      iVar13 = piVar15[5];
      uVar5 = *(undefined4 *)(piVar15[7] + 4);
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = (char)((uint)uVar5 >> 8);
      iVar13 = piVar15[5];
      uVar1 = *(undefined2 *)(piVar15[7] + 6);
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = (char)uVar1;
      iVar13 = piVar15[5];
      uVar2 = *(undefined1 *)(piVar15[7] + 7);
      piVar15[5] = iVar13 + 1;
      *(undefined1 *)(piVar15[2] + iVar13) = uVar2;
      if (piVar15[0x21] == 9) {
        cVar18 = '\x02';
      }
      else {
        cVar18 = (1 < piVar15[0x22] || piVar15[0x21] < 2) << 2;
      }
      iVar13 = piVar15[5];
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = cVar18;
      iVar13 = piVar15[5];
      uVar5 = *(undefined4 *)(piVar15[7] + 0xc);
      piVar15[5] = iVar13 + 1;
      *(char *)(piVar15[2] + iVar13) = (char)uVar5;
      iVar13 = piVar15[7];
      if (*(int *)(iVar13 + 0x10) != 0) {
        uVar5 = *(undefined4 *)(iVar13 + 0x14);
        iVar13 = piVar15[5];
        piVar15[5] = iVar13 + 1;
        *(char *)(piVar15[2] + iVar13) = (char)uVar5;
        iVar13 = piVar15[5];
        uVar5 = *(undefined4 *)(piVar15[7] + 0x14);
        piVar15[5] = iVar13 + 1;
        *(char *)(piVar15[2] + iVar13) = (char)((uint)uVar5 >> 8);
        iVar13 = piVar15[7];
      }
      if (*(int *)(iVar13 + 0x2c) != 0) {
        iVar7 = crc32(param_1[0xc],piVar15[2],piVar15[5]);
        iVar13 = piVar15[7];
        param_1[0xc] = iVar7;
      }
      piVar15[8] = 0;
      piVar15[1] = 0x45;
LAB_421548b0:
      iVar7 = *(int *)(iVar13 + 0x10);
      if (iVar7 != 0) {
        iVar17 = piVar15[8];
        uVar6 = piVar15[5];
        uVar4 = piVar15[3];
        __n = (uint)*(ushort *)(iVar13 + 0x14) - iVar17;
        if (uVar4 < uVar6 + __n) {
          do {
            memcpy((void *)(piVar15[2] + uVar6),(void *)(iVar7 + iVar17),uVar4 - uVar6);
            uVar10 = piVar15[3];
            iVar13 = *(int *)(piVar15[7] + 0x2c);
            piVar15[5] = uVar10;
            if (iVar13 != 0 && uVar6 < uVar10) {
              iVar13 = crc32(param_1[0xc],piVar15[2] + uVar6,uVar10 - uVar6);
              param_1[0xc] = iVar13;
            }
            iVar13 = param_1[7];
            piVar15[8] = piVar15[8] + (uVar4 - uVar6);
            FUN_4215af40(iVar13);
            uVar10 = *(uint *)(iVar13 + 0x14);
            if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
              uVar10 = param_1[4];
            }
            if (uVar10 != 0) {
              memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar10);
              iVar17 = *(int *)(iVar13 + 0x10);
              iVar7 = *(int *)(iVar13 + 0x14) - uVar10;
              iVar14 = param_1[5];
              param_1[3] = param_1[3] + uVar10;
              iVar8 = param_1[4];
              *(uint *)(iVar13 + 0x10) = iVar17 + uVar10;
              param_1[4] = iVar8 - uVar10;
              param_1[5] = iVar14 + uVar10;
              *(int *)(iVar13 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
              }
            }
            __n = __n + (uVar6 - uVar4);
            if (piVar15[5] != 0) goto LAB_421545fa;
            uVar4 = piVar15[3];
            iVar17 = piVar15[8];
            iVar7 = *(int *)(piVar15[7] + 0x10);
            uVar6 = 0;
            uVar10 = 0;
          } while (uVar4 < __n);
        }
        else {
          uVar10 = uVar6;
        }
        memcpy((void *)(piVar15[2] + uVar10),(void *)(iVar7 + iVar17),__n);
        iVar13 = piVar15[7];
        iVar7 = *(int *)(iVar13 + 0x2c);
        uVar6 = piVar15[5] + __n;
        piVar15[5] = uVar6;
        bVar19 = iVar7 == 0;
        if ((bVar19 || uVar10 <= uVar6) && (!bVar19 && uVar6 != uVar10)) {
          iVar7 = crc32(param_1[0xc],piVar15[2] + uVar10,uVar6 - uVar10);
          iVar13 = piVar15[7];
          param_1[0xc] = iVar7;
        }
        piVar15[8] = 0;
      }
      piVar15[1] = 0x49;
LAB_421549aa:
      if (*(int *)(iVar13 + 0x1c) != 0) {
        uVar6 = piVar15[5];
        uVar4 = uVar6;
        while( true ) {
          if (piVar15[3] == uVar6) {
            if (*(int *)(iVar13 + 0x2c) != 0 && uVar4 < uVar6) {
              iVar13 = crc32(param_1[0xc],piVar15[2] + uVar4,uVar6 - uVar4);
              param_1[0xc] = iVar13;
            }
            iVar13 = param_1[7];
            FUN_4215af40(iVar13);
            uVar6 = *(uint *)(iVar13 + 0x14);
            if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
              uVar6 = param_1[4];
            }
            if (uVar6 != 0) {
              memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
              iVar8 = *(int *)(iVar13 + 0x10);
              iVar7 = *(int *)(iVar13 + 0x14) - uVar6;
              iVar14 = param_1[5];
              param_1[3] = param_1[3] + uVar6;
              iVar17 = param_1[4];
              *(uint *)(iVar13 + 0x10) = iVar8 + uVar6;
              param_1[4] = iVar17 - uVar6;
              param_1[5] = iVar14 + uVar6;
              *(int *)(iVar13 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
              }
            }
            if (piVar15[5] != 0) goto LAB_421545fa;
            iVar13 = piVar15[7];
            uVar6 = 0;
            uVar4 = 0;
          }
          iVar13 = *(int *)(iVar13 + 0x1c);
          iVar7 = piVar15[8];
          piVar15[8] = iVar7 + 1;
          cVar18 = *(char *)(iVar13 + iVar7);
          piVar15[5] = uVar6 + 1;
          *(char *)(piVar15[2] + uVar6) = cVar18;
          if (cVar18 == '\0') break;
          uVar6 = piVar15[5];
          iVar13 = piVar15[7];
        }
        iVar13 = piVar15[7];
        if ((*(int *)(iVar13 + 0x2c) != 0) && (uVar4 < (uint)piVar15[5])) {
          iVar7 = crc32(param_1[0xc],piVar15[2] + uVar4,piVar15[5] - uVar4);
          iVar13 = piVar15[7];
          param_1[0xc] = iVar7;
        }
        piVar15[8] = 0;
      }
      piVar15[1] = 0x5b;
LAB_42154a6c:
      if (*(int *)(iVar13 + 0x24) == 0) {
LAB_42154c0e:
        iVar13 = *(int *)(iVar13 + 0x2c);
LAB_42154516:
        piVar15[1] = 0x67;
LAB_4215451a:
        if (iVar13 != 0) {
          iVar13 = piVar15[5];
          if ((uint)piVar15[3] < iVar13 + 2U) {
            iVar13 = param_1[7];
            FUN_4215af40(iVar13);
            uVar6 = *(uint *)(iVar13 + 0x14);
            if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
              uVar6 = param_1[4];
            }
            if (uVar6 != 0) {
              memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
              iVar8 = *(int *)(iVar13 + 0x10);
              iVar7 = *(int *)(iVar13 + 0x14) - uVar6;
              iVar14 = param_1[5];
              param_1[3] = param_1[3] + uVar6;
              iVar17 = param_1[4];
              *(uint *)(iVar13 + 0x10) = iVar8 + uVar6;
              param_1[4] = iVar17 - uVar6;
              param_1[5] = iVar14 + uVar6;
              *(int *)(iVar13 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
              }
            }
            iVar13 = 0;
            if (piVar15[5] != 0) goto LAB_421545fa;
          }
          iVar7 = param_1[0xc];
          piVar15[5] = iVar13 + 1;
          *(char *)(piVar15[2] + iVar13) = (char)iVar7;
          iVar7 = piVar15[5];
          iVar13 = param_1[0xc];
          piVar15[5] = iVar7 + 1;
          *(char *)(piVar15[2] + iVar7) = (char)((uint)iVar13 >> 8);
          iVar13 = crc32(0,0);
          param_1[0xc] = iVar13;
        }
      }
      else {
        uVar6 = piVar15[5];
        uVar4 = uVar6;
        while( true ) {
          if (piVar15[3] == uVar6) {
            if (*(int *)(iVar13 + 0x2c) != 0 && uVar4 < uVar6) {
              iVar13 = crc32(param_1[0xc],piVar15[2] + uVar4,uVar6 - uVar4);
              param_1[0xc] = iVar13;
            }
            iVar13 = param_1[7];
            FUN_4215af40(iVar13);
            uVar6 = *(uint *)(iVar13 + 0x14);
            if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
              uVar6 = param_1[4];
            }
            if (uVar6 != 0) {
              memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
              iVar8 = *(int *)(iVar13 + 0x10);
              iVar7 = *(int *)(iVar13 + 0x14) - uVar6;
              iVar14 = param_1[5];
              param_1[3] = param_1[3] + uVar6;
              iVar17 = param_1[4];
              *(uint *)(iVar13 + 0x10) = iVar8 + uVar6;
              param_1[4] = iVar17 - uVar6;
              param_1[5] = iVar14 + uVar6;
              *(int *)(iVar13 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
              }
            }
            if (piVar15[5] != 0) goto LAB_421545fa;
            iVar13 = piVar15[7];
            uVar6 = 0;
            uVar4 = 0;
          }
          iVar13 = *(int *)(iVar13 + 0x24);
          iVar7 = piVar15[8];
          piVar15[8] = iVar7 + 1;
          cVar18 = *(char *)(iVar13 + iVar7);
          piVar15[5] = uVar6 + 1;
          *(char *)(piVar15[2] + uVar6) = cVar18;
          if (cVar18 == '\0') break;
          uVar6 = piVar15[5];
          iVar13 = piVar15[7];
        }
        iVar13 = *(int *)(piVar15[7] + 0x2c);
        if (iVar13 != 0) {
          if (uVar4 < (uint)piVar15[5]) {
            iVar7 = crc32(param_1[0xc],piVar15[2] + uVar4,piVar15[5] - uVar4);
            iVar13 = piVar15[7];
            param_1[0xc] = iVar7;
            goto LAB_42154c0e;
          }
          goto LAB_42154516;
        }
      }
      iVar13 = param_1[7];
      piVar15[1] = 0x71;
      FUN_4215af40(iVar13);
      uVar6 = *(uint *)(iVar13 + 0x14);
      if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
        uVar6 = param_1[4];
      }
      if (uVar6 != 0) {
        memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
        iVar17 = *(int *)(iVar13 + 0x10);
        iVar14 = *(int *)(iVar13 + 0x14) - uVar6;
        param_1[3] = param_1[3] + uVar6;
        iVar8 = param_1[4];
        iVar7 = param_1[5];
        *(uint *)(iVar13 + 0x10) = iVar17 + uVar6;
        param_1[4] = iVar8 - uVar6;
        param_1[5] = iVar7 + uVar6;
        *(int *)(iVar13 + 0x14) = iVar14;
        if (iVar14 == 0) {
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
        }
      }
      if (piVar15[5] != 0) {
LAB_421545fa:
        piVar15[10] = -1;
        return 0;
      }
    }
    else {
LAB_4215430e:
      if (iVar13 == 0x45) {
        iVar13 = piVar15[7];
        goto LAB_421548b0;
      }
      if (iVar13 == 0x49) {
        iVar13 = piVar15[7];
        goto LAB_421549aa;
      }
      if (iVar13 == 0x5b) {
        iVar13 = piVar15[7];
        goto LAB_42154a6c;
      }
      if (iVar13 == 0x67) {
        iVar13 = *(int *)(piVar15[7] + 0x2c);
        goto LAB_4215451a;
      }
    }
    if (param_1[1] == 0) goto LAB_4215445a;
  }
  else {
    FUN_4215af40(piVar15);
    uVar4 = param_1[4];
    uVar6 = piVar15[5];
    if (uVar4 <= (uint)piVar15[5]) {
      uVar6 = uVar4;
    }
    if (uVar6 != 0) {
      memcpy((void *)param_1[3],(void *)piVar15[4],uVar6);
      iVar7 = piVar15[5];
      iVar13 = piVar15[4];
      iVar17 = param_1[5];
      param_1[3] = param_1[3] + uVar6;
      uVar4 = param_1[4] - uVar6;
      piVar15[4] = iVar13 + uVar6;
      param_1[4] = uVar4;
      param_1[5] = iVar17 + uVar6;
      piVar15[5] = iVar7 - uVar6;
      if (iVar7 - uVar6 == 0) {
        piVar15[4] = piVar15[2];
      }
    }
    if (uVar4 == 0) goto LAB_42154794;
    iVar13 = piVar15[1];
LAB_42154448:
    if (iVar13 != 0x29a) goto LAB_42154218;
    if (param_1[1] != 0) {
LAB_4215507e:
      param_1[6] = (int)"buffer error";
      return 0xfffffffb;
    }
LAB_4215445a:
    if (piVar15[0x1d] == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (piVar15[1] == 0x29a) goto LAB_42154376;
    }
  }
  if (piVar15[0x21] == 0) {
    uVar6 = FUN_42152c50(piVar15,param_2);
LAB_4215435c:
    if (uVar6 - 2 < 2) {
      piVar15[1] = 0x29a;
      if (uVar6 != 2) goto LAB_42154376;
    }
    else {
      uVar4 = uVar6 & 0xfffffffd;
LAB_4215470c:
      if (uVar4 != 0) {
        if (uVar6 != 1) {
LAB_42154376:
          if (param_2 != 4) {
            return 0;
          }
LAB_4215437c:
          if (piVar15[6] < 1) {
            return 1;
          }
          if (piVar15[6] == 2) {
            iVar7 = piVar15[5];
            iVar13 = param_1[0xc];
            piVar15[5] = iVar7 + 1;
            *(char *)(piVar15[2] + iVar7) = (char)iVar13;
            iVar13 = piVar15[5];
            iVar7 = param_1[0xc];
            piVar15[5] = iVar13 + 1;
            *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 8);
            iVar13 = piVar15[5];
            uVar1 = *(undefined2 *)((int)param_1 + 0x32);
            piVar15[5] = iVar13 + 1;
            *(char *)(piVar15[2] + iVar13) = (char)uVar1;
            iVar13 = piVar15[5];
            uVar2 = *(undefined1 *)((int)param_1 + 0x33);
            piVar15[5] = iVar13 + 1;
            *(undefined1 *)(piVar15[2] + iVar13) = uVar2;
            iVar7 = piVar15[5];
            iVar13 = param_1[2];
            piVar15[5] = iVar7 + 1;
            *(char *)(piVar15[2] + iVar7) = (char)iVar13;
            iVar13 = piVar15[5];
            iVar7 = param_1[2];
            piVar15[5] = iVar13 + 1;
            *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 8);
            uVar1 = *(undefined2 *)((int)param_1 + 10);
            iVar13 = piVar15[5];
            piVar15[5] = iVar13 + 1;
            *(char *)(piVar15[2] + iVar13) = (char)uVar1;
            iVar13 = piVar15[5];
            uVar2 = *(undefined1 *)((int)param_1 + 0xb);
            piVar15[5] = iVar13 + 1;
            *(undefined1 *)(piVar15[2] + iVar13) = uVar2;
          }
          else {
            iVar13 = piVar15[5];
            iVar7 = param_1[0xc];
            piVar15[5] = iVar13 + 1;
            *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 0x18);
            iVar13 = piVar15[5];
            piVar15[5] = iVar13 + 1;
            *(char *)(piVar15[2] + iVar13) = (char)((uint)iVar7 >> 0x10);
            iVar7 = piVar15[5];
            iVar13 = param_1[0xc];
            piVar15[5] = iVar7 + 1;
            *(char *)(piVar15[2] + iVar7) = (char)((uint)iVar13 >> 8);
            iVar7 = piVar15[5];
            piVar15[5] = iVar7 + 1;
            *(char *)(piVar15[2] + iVar7) = (char)iVar13;
          }
          iVar13 = param_1[7];
          FUN_4215af40(iVar13);
          uVar6 = *(uint *)(iVar13 + 0x14);
          if ((uint)param_1[4] <= *(uint *)(iVar13 + 0x14)) {
            uVar6 = param_1[4];
          }
          if (uVar6 != 0) {
            memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
            iVar8 = *(int *)(iVar13 + 0x10);
            iVar14 = *(int *)(iVar13 + 0x14) - uVar6;
            iVar7 = param_1[5];
            param_1[3] = param_1[3] + uVar6;
            iVar17 = param_1[4];
            *(uint *)(iVar13 + 0x10) = iVar8 + uVar6;
            param_1[4] = iVar17 - uVar6;
            param_1[5] = iVar7 + uVar6;
            *(int *)(iVar13 + 0x14) = iVar14;
            if (iVar14 == 0) {
              *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
            }
          }
          iVar7 = piVar15[6];
          iVar13 = iVar7;
          if (0 < iVar7) {
            iVar13 = -iVar7;
          }
          if (iVar7 < 1) {
            return (uint)(piVar15[5] == 0);
          }
          piVar15[6] = iVar13;
          return (uint)(piVar15[5] == 0);
        }
LAB_42154718:
        if (param_2 == 1) {
          FUN_4215af98(piVar15);
        }
        else if ((param_2 != 5) && (FUN_4215ae44(piVar15,0,0), param_2 == 3)) {
          iVar13 = piVar15[0x13];
          __s = (void *)piVar15[0x11];
          *(undefined2 *)((int)__s + (iVar13 + 0x7fffffff) * 2) = 0;
          memset(__s,0,(iVar13 + -1) * 2);
          if (piVar15[0x1d] == 0) {
            piVar15[0x1b] = 0;
            piVar15[0x17] = 0;
            piVar15[0x5ad] = 0;
          }
        }
        iVar13 = param_1[7];
        FUN_4215af40(iVar13);
        uVar4 = param_1[4];
        uVar6 = *(uint *)(iVar13 + 0x14);
        if (uVar4 <= *(uint *)(iVar13 + 0x14)) {
          uVar6 = uVar4;
        }
        if (uVar6 != 0) {
          memcpy((void *)param_1[3],*(void **)(iVar13 + 0x10),uVar6);
          iVar7 = *(int *)(iVar13 + 0x10);
          iVar8 = *(int *)(iVar13 + 0x14) - uVar6;
          iVar17 = param_1[5];
          param_1[3] = param_1[3] + uVar6;
          uVar4 = param_1[4] - uVar6;
          *(uint *)(iVar13 + 0x10) = iVar7 + uVar6;
          param_1[4] = uVar4;
          param_1[5] = iVar17 + uVar6;
          *(int *)(iVar13 + 0x14) = iVar8;
          if (iVar8 == 0) {
            *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
          }
        }
        if (uVar4 != 0) goto LAB_42154376;
        goto LAB_42154794;
      }
    }
  }
  else if (piVar15[0x22] == 2) {
    do {
      iVar13 = piVar15[0x1d];
      do {
        if ((iVar13 == 0) && (FUN_42152a0c(piVar15), piVar15[0x1d] == 0)) {
          if (param_2 == 0) goto LAB_421544f6;
          piVar15[0x5ad] = 0;
          if (param_2 != 4) {
            if (piVar15[0x5a8] == 0) goto LAB_42154718;
            iVar13 = piVar15[0x17];
            if (-1 < iVar13) goto LAB_42154690;
            iVar7 = 0;
            goto LAB_42154694;
          }
          iVar13 = piVar15[0x17];
          if (iVar13 < 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = piVar15[0xe] + iVar13;
          }
          FUN_4215b080(piVar15,iVar7,piVar15[0x1b] - iVar13,1);
          iVar13 = *piVar15;
          iVar7 = *(int *)(iVar13 + 0x1c);
          piVar15[0x17] = piVar15[0x1b];
          FUN_4215af40(iVar7);
          uVar6 = *(uint *)(iVar7 + 0x14);
          if (*(uint *)(iVar13 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
            uVar6 = *(uint *)(iVar13 + 0x10);
          }
          if (uVar6 != 0) {
            memcpy(*(void **)(iVar13 + 0xc),*(void **)(iVar7 + 0x10),uVar6);
            iVar14 = *(int *)(iVar7 + 0x10);
            iVar17 = *(int *)(iVar7 + 0x14) - uVar6;
            iVar11 = *(int *)(iVar13 + 0x14);
            *(uint *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + uVar6;
            iVar8 = *(int *)(iVar13 + 0x10);
            *(uint *)(iVar7 + 0x10) = iVar14 + uVar6;
            *(uint *)(iVar13 + 0x10) = iVar8 - uVar6;
            *(uint *)(iVar13 + 0x14) = iVar11 + uVar6;
            *(int *)(iVar7 + 0x14) = iVar17;
            if (iVar17 == 0) {
              *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
            }
          }
          goto LAB_421544e6;
        }
        piVar9 = piVar15 + 0x5a8;
        piVar15[0x18] = 0;
        iVar13 = *piVar9;
        bVar3 = *(byte *)(piVar15[0xe] + piVar15[0x1b]);
        iVar7 = piVar15[0x5a6];
        *(undefined2 *)(piVar15[0x5a9] + iVar13 * 2) = 0;
        *piVar9 = iVar13 + 1;
        *(byte *)(iVar7 + iVar13) = bVar3;
        *(short *)(piVar15 + bVar3 + 0x25) = (short)piVar15[bVar3 + 0x25] + 1;
        iVar7 = piVar15[0x1b];
        iVar13 = piVar15[0x1d] + -1;
        piVar15[0x1d] = iVar13;
        piVar15[0x1b] = iVar7 + 1;
      } while (*piVar9 != piVar15[0x5a7] + -1);
      iVar13 = piVar15[0x17];
      if (iVar13 < 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = piVar15[0xe] + iVar13;
      }
      FUN_4215b080(piVar15,iVar17,(iVar7 + 1) - iVar13,0);
      iVar13 = *piVar15;
      iVar7 = *(int *)(iVar13 + 0x1c);
      piVar15[0x17] = piVar15[0x1b];
      FUN_4215af40(iVar7);
      uVar6 = *(uint *)(iVar7 + 0x14);
      if (*(uint *)(iVar13 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
        uVar6 = *(uint *)(iVar13 + 0x10);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar13 + 0xc),*(void **)(iVar7 + 0x10),uVar6);
        iVar17 = *(int *)(iVar7 + 0x10);
        iVar11 = *(int *)(iVar7 + 0x14) - uVar6;
        iVar8 = *(int *)(iVar13 + 0x14);
        *(uint *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + uVar6;
        iVar14 = *(int *)(iVar13 + 0x10);
        *(uint *)(iVar7 + 0x10) = iVar17 + uVar6;
        *(uint *)(iVar13 + 0x10) = iVar14 - uVar6;
        *(uint *)(iVar13 + 0x14) = iVar8 + uVar6;
        *(int *)(iVar7 + 0x14) = iVar11;
        if (iVar11 == 0) {
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
        }
      }
    } while (*(int *)(*piVar15 + 0x10) != 0);
  }
  else {
    if (piVar15[0x22] != 3) {
      uVar6 = (**(code **)(&DAT_42171e2c + piVar15[0x21] * 0xc))(piVar15,param_2);
      goto LAB_4215435c;
    }
    do {
      uVar6 = piVar15[0x1d];
      do {
        if (uVar6 < 0x103) {
          FUN_42152a0c(piVar15);
          uVar6 = piVar15[0x1d];
          if (0x102 < uVar6) goto LAB_42154e0c;
          if (param_2 == 0) goto LAB_421544f6;
          if (uVar6 != 0) {
            piVar15[0x18] = 0;
            if (2 < uVar6) goto LAB_42154e10;
            iVar7 = piVar15[0x1b];
            iVar13 = piVar15[0xe];
            goto LAB_42154e2a;
          }
          piVar15[0x5ad] = 0;
          if (param_2 == 4) {
            iVar13 = piVar15[0x17];
            if (iVar13 < 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = piVar15[0xe] + iVar13;
            }
            FUN_4215b080(piVar15,iVar7,piVar15[0x1b] - iVar13,1);
            iVar13 = *piVar15;
            iVar7 = *(int *)(iVar13 + 0x1c);
            piVar15[0x17] = piVar15[0x1b];
            FUN_4215af40(iVar7);
            uVar6 = *(uint *)(iVar7 + 0x14);
            if (*(uint *)(iVar13 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
              uVar6 = *(uint *)(iVar13 + 0x10);
            }
            if (uVar6 != 0) {
              memcpy(*(void **)(iVar13 + 0xc),*(void **)(iVar7 + 0x10),uVar6);
              iVar8 = *(int *)(iVar7 + 0x10);
              iVar11 = *(int *)(iVar7 + 0x14) - uVar6;
              *(uint *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + uVar6;
              iVar14 = *(int *)(iVar13 + 0x10);
              iVar17 = *(int *)(iVar13 + 0x14);
              *(uint *)(iVar7 + 0x10) = iVar8 + uVar6;
              *(uint *)(iVar13 + 0x10) = iVar14 - uVar6;
              *(uint *)(iVar13 + 0x14) = iVar17 + uVar6;
              *(int *)(iVar7 + 0x14) = iVar11;
              if (iVar11 == 0) {
                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
              }
            }
LAB_421544e6:
            if (*(int *)(*piVar15 + 0x10) != 0) {
              piVar15[1] = 0x29a;
              goto LAB_4215437c;
            }
            piVar15[1] = 0x29a;
            goto LAB_421544f6;
          }
          if (piVar15[0x5a8] != 0) {
            iVar13 = piVar15[0x17];
            if (iVar13 < 0) {
              iVar7 = 0;
            }
            else {
LAB_42154690:
              iVar7 = piVar15[0xe] + iVar13;
            }
LAB_42154694:
            FUN_4215b080(piVar15,iVar7,piVar15[0x1b] - iVar13,0);
            iVar13 = *piVar15;
            iVar7 = *(int *)(iVar13 + 0x1c);
            piVar15[0x17] = piVar15[0x1b];
            FUN_4215af40(iVar7);
            uVar6 = *(uint *)(iVar7 + 0x14);
            if (*(uint *)(iVar13 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
              uVar6 = *(uint *)(iVar13 + 0x10);
            }
            if (uVar6 != 0) {
              memcpy(*(void **)(iVar13 + 0xc),*(void **)(iVar7 + 0x10),uVar6);
              iVar8 = *(int *)(iVar7 + 0x10);
              iVar11 = *(int *)(iVar7 + 0x14) - uVar6;
              *(uint *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + uVar6;
              iVar14 = *(int *)(iVar13 + 0x10);
              iVar17 = *(int *)(iVar13 + 0x14);
              *(uint *)(iVar7 + 0x10) = iVar8 + uVar6;
              *(uint *)(iVar13 + 0x10) = iVar14 - uVar6;
              *(uint *)(iVar13 + 0x14) = iVar17 + uVar6;
              *(int *)(iVar7 + 0x14) = iVar11;
              if (iVar11 == 0) {
                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
              }
            }
            uVar6 = (uint)(*(int *)(*piVar15 + 0x10) != 0);
            uVar4 = uVar6;
            goto LAB_4215470c;
          }
          goto LAB_42154718;
        }
LAB_42154e0c:
        piVar15[0x18] = 0;
LAB_42154e10:
        iVar7 = piVar15[0x1b];
        iVar13 = piVar15[0xe];
        if (iVar7 == 0) {
LAB_42154e2a:
          bVar3 = *(byte *)(iVar13 + iVar7);
          piVar9 = piVar15 + 0x5a8;
          iVar13 = *piVar9;
          iVar7 = piVar15[0x5a6];
          *(undefined2 *)(piVar15[0x5a9] + iVar13 * 2) = 0;
          *piVar9 = iVar13 + 1;
          *(byte *)(iVar7 + iVar13) = bVar3;
          *(short *)(piVar15 + bVar3 + 0x25) = (short)piVar15[bVar3 + 0x25] + 1;
          uVar6 = piVar15[0x1d] - 1;
          iVar13 = piVar15[0x1b] + 1;
          piVar15[0x1d] = uVar6;
          bVar19 = piVar15[0x5a7] + -1 == *piVar9;
          piVar15[0x1b] = iVar13;
        }
        else {
          iVar17 = iVar13 + iVar7 + -1;
          cVar18 = *(char *)(iVar13 + iVar7 + -1);
          if (((*(char *)(iVar17 + 1) != cVar18) || (*(char *)(iVar17 + 2) != cVar18)) ||
             (*(char *)(iVar17 + 3) != cVar18)) goto LAB_42154e2a;
          pcVar16 = (char *)(iVar17 + 3);
          pcVar12 = (char *)(iVar7 + 0x102 + iVar13);
          do {
            if (pcVar16[1] != cVar18) {
              pcVar16 = pcVar16 + 1;
              break;
            }
            if (pcVar16[2] != cVar18) {
              pcVar16 = pcVar16 + 2;
              break;
            }
            if (pcVar16[3] != cVar18) {
              pcVar16 = pcVar16 + 3;
              break;
            }
            if (pcVar16[4] != cVar18) {
              pcVar16 = pcVar16 + 4;
              break;
            }
            if (pcVar16[5] != cVar18) {
              pcVar16 = pcVar16 + 5;
              break;
            }
            if (pcVar16[6] != cVar18) {
              pcVar16 = pcVar16 + 6;
              break;
            }
            if (pcVar16[7] != cVar18) {
              pcVar16 = pcVar16 + 7;
              break;
            }
            pcVar16 = pcVar16 + 8;
          } while (pcVar16 < pcVar12 && *pcVar16 == cVar18);
          uVar4 = 0x102 - ((int)pcVar12 - (int)pcVar16);
          piVar15[0x18] = uVar4;
          if (uVar6 < uVar4) {
            piVar15[0x18] = uVar6;
            uVar4 = uVar6;
          }
          else if (uVar4 < 3) goto LAB_42154e2a;
          piVar9 = piVar15 + 0x5a8;
          iVar7 = *piVar9;
          iVar13 = piVar15[0x5a6];
          bVar3 = (&DAT_42160ea0)[uVar4 - 3 & 0xff];
          *(undefined2 *)(piVar15[0x5a9] + iVar7 * 2) = 1;
          *piVar9 = iVar7 + 1;
          *(char *)(iVar13 + iVar7) = (char)(uVar4 - 3);
          *(short *)(piVar15 + bVar3 + 0x126) = (short)piVar15[bVar3 + 0x126] + 1;
          *(short *)(piVar15 + 0x262) = (short)piVar15[0x262] + 1;
          iVar13 = piVar15[0x18];
          uVar6 = piVar15[0x1d] - iVar13;
          piVar15[0x18] = 0;
          iVar13 = iVar13 + piVar15[0x1b];
          bVar19 = piVar15[0x5a7] + -1 == *piVar9;
          piVar15[0x1d] = uVar6;
          piVar15[0x1b] = iVar13;
        }
      } while (!bVar19);
      iVar7 = piVar15[0x17];
      if (iVar7 < 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = piVar15[0xe] + iVar7;
      }
      FUN_4215b080(piVar15,iVar17,iVar13 - iVar7,0);
      iVar7 = *piVar15;
      iVar13 = *(int *)(iVar7 + 0x1c);
      piVar15[0x17] = piVar15[0x1b];
      FUN_4215af40(iVar13);
      uVar6 = *(uint *)(iVar13 + 0x14);
      if (*(uint *)(iVar7 + 0x10) <= *(uint *)(iVar13 + 0x14)) {
        uVar6 = *(uint *)(iVar7 + 0x10);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar7 + 0xc),*(void **)(iVar13 + 0x10),uVar6);
        iVar17 = *(int *)(iVar7 + 0x14);
        iVar8 = *(int *)(iVar13 + 0x10);
        iVar11 = *(int *)(iVar13 + 0x14) - uVar6;
        *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + uVar6;
        iVar14 = *(int *)(iVar7 + 0x10);
        *(uint *)(iVar13 + 0x10) = iVar8 + uVar6;
        *(uint *)(iVar7 + 0x10) = iVar14 - uVar6;
        *(uint *)(iVar7 + 0x14) = iVar17 + uVar6;
        *(int *)(iVar13 + 0x14) = iVar11;
        if (iVar11 == 0) {
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar13 + 8);
        }
      }
    } while (*(int *)(*piVar15 + 0x10) != 0);
  }
LAB_421544f6:
  if (param_1[4] != 0) {
    return 0;
  }
LAB_42154794:
  piVar15[10] = -1;
  return 0;
}
