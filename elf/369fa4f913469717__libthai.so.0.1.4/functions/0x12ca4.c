// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strlen、memset、FUN_00012c00、free，操作全局量 LAB_00012d76、LAB_00012d00，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012ca4
// 地址：0x12ca4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00012ca4(byte *param_1,size_t param_2,void *param_3,uint param_4)

{
  byte bVar1;
  undefined8 uVar2;
  void *__s;
  size_t sVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *__ptr;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  void *__src;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  int *piVar17;
  int *piVar18;
  size_t sVar19;
  byte *pbVar20;
  int *piVar21;
  undefined8 uVar22;
  size_t local_74;
  void *local_68;
  char *local_64;
  size_t local_60;
  int iStack_38;
  undefined1 auStack_34 [16];

  __s = malloc(param_2);
  if ((int)param_2 < 0) {
    sVar3 = strlen((char *)param_1);
  }
  else {
    sVar3 = param_2;
  }
  memset(__s,0,sVar3);
  if (sVar3 != 0) {
    iVar12 = 0;
    uVar9 = (uint)*param_1;
    uVar4 = (uint)*(ushort *)(_th_ctype_tbl + uVar9 * 2);
    iVar15 = iVar12;
    if (-1 < (int)(uVar4 << 0x1e)) goto LAB_00012d76;
LAB_00012d00:
    iVar11 = iVar12 + 1;
    if ((iVar11 < (int)sVar3) && (iVar15 = iVar12, param_1[iVar12 + 1] == 0xec)) goto LAB_00012f58;
    if (iVar12 + 2 < (int)sVar3) {
      bVar1 = param_1[iVar12 + 2];
      if (bVar1 == 0xec) {
        iVar11 = iVar12 + 3;
        goto joined_r0x00012d68;
      }
      if (((uVar9 != 0xa1) && (param_1[iVar12 + 1] == 0xe7)) && (bVar1 == 199 || bVar1 == 0xcd)) {
        *(undefined1 *)((int)__s + iVar12) = 1;
        iVar11 = iVar12 + 4;
        goto joined_r0x00012d68;
      }
    }
    if (iVar12 != 0) {
      uVar4 = (uint)param_1[iVar12 + -1];
      if ((!(uVar4 != 0xd7 && uVar4 != 0xd1)) ||
         (((iVar12 != 1 && ((int)((uint)*(ushort *)(_th_ctype_tbl + uVar4 * 2) << 0x18) < 0)) &&
          (!(param_1[iVar12 + -2] != 0xd7 && param_1[iVar12 + -2] != 0xd1)))))
      goto joined_r0x00012d68;
    }
    *(undefined1 *)((int)__s + iVar12) = 1;
joined_r0x00012d68:
    do {
      iVar12 = iVar11;
      if ((int)sVar3 <= iVar12) break;
      uVar9 = (uint)param_1[iVar12];
      uVar4 = (uint)*(ushort *)(_th_ctype_tbl + uVar9 * 2);
      do {
        while( true ) {
          do {
            iVar15 = iVar12;
            if ((int)(uVar4 << 0x1e) < 0) goto LAB_00012d00;
LAB_00012d76:
            if (1 < (uVar9 + 0x20 & 0xff)) {
              if ((uVar4 & 0x70) == 0x30) {
                *(undefined1 *)((int)__s + iVar15) = 1;
LAB_00012f58:
                iVar11 = iVar15 + 2;
              }
              else {
                iVar11 = iVar15 + 1;
                if ((uVar9 & 0xfd) == 0xc4) {
                  *(undefined1 *)((int)__s + iVar15) = 1;
                }
              }
              goto joined_r0x00012d68;
            }
            iVar12 = iVar15 + 2;
            *(undefined1 *)((int)__s + iVar15) = 1;
            if ((int)sVar3 <= iVar12) goto LAB_00012d9e;
            uVar9 = (uint)param_1[iVar12];
            if (uVar9 == 0xe7) {
              iVar11 = iVar15 + 4;
              goto joined_r0x00012d68;
            }
            uVar4 = (uint)*(ushort *)(_th_ctype_tbl + uVar9 * 2);
            if ((uVar4 & 0x70) == 0x50) {
              iVar12 = iVar15 + 3;
              if ((iVar12 < (int)sVar3) &&
                 ((int)((uint)*(ushort *)(_th_ctype_tbl + (uint)param_1[iVar12] * 2) << 0x18) < 0))
              {
                iVar12 = iVar15 + 4;
              }
              iVar11 = iVar12 + 1;
              goto joined_r0x00012d68;
            }
          } while ((int)sVar3 <= iVar15 + 4);
          if (param_1[iVar15 + 3] != 0xd2) break;
          if (param_1[iVar15 + 4] == 0xd0) goto LAB_00012fcc;
        }
      } while ((param_1[iVar15 + 3] != 0xe7 || uVar9 == 0xa1) ||
              (param_1[iVar15 + 4] == 0xcd || param_1[iVar15 + 4] == 199));
LAB_00012fcc:
      iVar11 = iVar15 + 5;
    } while( true );
  }
LAB_00012d9e:
  piVar5 = (int *)FUN_00012c00(param_4);
  __ptr = malloc(0x14);
  if (__ptr == (undefined4 *)0x0) {
    local_68 = _LIBTHAI_0_1;
  }
  else {
    local_68 = malloc(param_4 << 2);
    *__ptr = local_68;
    if (local_68 == (void *)0x0) {
      free(__ptr);
      local_68 = _LIBTHAI_0_1;
      __ptr = (undefined4 *)0x0;
    }
    else {
      __ptr[1] = param_4;
      __ptr[2] = 0;
      __ptr[3] = 0;
      __ptr[4] = 0;
    }
  }
  local_60 = 0xffffffff;
  local_74 = 0xffffffff;
joined_r0x00012dfc:
  if (piVar5 == (int *)0x0) {
    iVar12 = __ptr[2];
    memcpy(param_3,local_68,iVar12 << 2);
LAB_00012ee2:
    free(local_68);
    free(__ptr);
    free(__s);
    return iVar12;
  }
  piVar13 = (int *)0x0;
  iVar12 = 0x7fffffff;
  piVar8 = piVar5;
  do {
    if (piVar8[5] == 0) goto LAB_00012e2c;
    iVar15 = *(int *)(piVar8[3] + (piVar8[5] + 0x3fffffff) * 4);
    if (iVar15 < iVar12) {
      piVar13 = piVar8;
    }
    piVar8 = (int *)*piVar8;
    if (iVar15 < iVar12) {
      iVar12 = iVar15;
    }
  } while (piVar8 != (int *)0x0);
  if (piVar13 == (int *)0x0) {
    iVar12 = __ptr[2];
    memcpy(param_3,local_68,iVar12 << 2);
    piVar13 = DAT_00026918;
    DAT_00026918 = piVar5;
    while( true ) {
      piVar5 = (int *)*DAT_00026918;
      *DAT_00026918 = (int)piVar13;
      if (piVar5 == (int *)0x0) break;
      piVar13 = DAT_00026918;
      DAT_00026918 = piVar5;
    }
    goto LAB_00012ee2;
  }
  piVar8 = piVar13;
LAB_00012e2c:
  sVar3 = piVar8[2];
  piVar13 = piVar8 + 1;
  pbVar20 = param_1 + (sVar3 - 1);
  do {
    pbVar20 = pbVar20 + 1;
    sVar3 = sVar3 + 1;
    iVar12 = piVar8[1];
    uVar6 = th_tis2uni(*pbVar20);
    iVar12 = trie_state_walk(iVar12,uVar6);
    if (iVar12 == 0) {
      sVar3 = piVar8[2] + 1;
      piVar14 = (int *)0x0;
      if ((int)param_2 <= (int)sVar3) goto LAB_000131e4;
      pcVar16 = (char *)(piVar8[2] + (int)__s);
      goto LAB_00012ff6;
    }
    iVar12 = trie_state_is_walkable(piVar8[1]);
    if ((int)param_2 <= (int)sVar3) {
      if (iVar12 != 0) {
        piVar8[2] = sVar3;
        sVar3 = local_74;
        goto LAB_00013196;
      }
      iVar15 = piVar8[5];
      iVar11 = piVar8[6];
      iVar12 = 0;
      if (0 < iVar15) {
        iVar12 = iVar15 + 0x40000000;
      }
      piVar8[6] = iVar11 + param_2;
      if (iVar15 < 1) {
        iVar10 = piVar8[3];
      }
      else {
        iVar10 = piVar8[3];
        piVar8[6] = (iVar11 + param_2) - *(int *)(iVar10 + (iVar12 + -1) * 4);
      }
      piVar8[5] = iVar15 + 1;
      *(size_t *)(iVar10 + iVar15 * 4) = param_2;
      piVar8[2] = sVar3;
      goto LAB_00012e9e;
    }
  } while ((iVar12 == 0) || (*(char *)((int)__s + sVar3) == '\0'));
  piVar8[2] = sVar3;
  iVar12 = trie_state_is_single(piVar8[1]);
  if (iVar12 == 0) {
    piVar8 = (int *)FUN_00012b74(piVar13);
    piVar13 = piVar8 + 1;
    *piVar8 = (int)piVar5;
    piVar5 = piVar8;
  }
  goto LAB_00012e7a;
  while (sVar3 = sVar3 + 1, param_2 != sVar3) {
LAB_00012ff6:
    pcVar16 = pcVar16 + 1;
    if (*pcVar16 != '\0') {
      if (local_74 == sVar3) goto LAB_00013168;
      if ((int)param_2 <= (int)sVar3) goto LAB_000131a4;
      local_64 = (char *)((int)__s + sVar3);
      sVar19 = sVar3;
      if (*pcVar16 != '\0') goto LAB_0001303c;
      goto LAB_00013028;
    }
  }
  sVar3 = param_2;
LAB_000131e4:
  if (local_74 == sVar3) goto LAB_00013168;
LAB_000131a4:
  iVar12 = piVar8[5];
  iVar15 = piVar8[6];
  if (0 < iVar12) {
    piVar14 = (int *)(iVar12 + 0x40000000);
  }
  piVar8[6] = iVar15 + param_2;
  if (iVar12 < 1) {
    iVar11 = piVar8[3];
  }
  else {
    iVar11 = piVar8[3];
    piVar8[6] = (iVar15 + param_2) - *(int *)(iVar11 + ((int)piVar14 + -1) * 4);
  }
  piVar8[5] = iVar12 + 1;
  *(size_t *)(iVar11 + iVar12 * 4) = param_2;
  piVar8[2] = param_2;
  sVar3 = param_2;
LAB_00012e9e:
  if ((int)__ptr[3] < (int)sVar3) {
LAB_00012f32:
    iVar12 = piVar13[4];
  }
  else {
    if (__ptr[3] != sVar3) goto LAB_00012ea8;
    if (piVar13[5] < (int)__ptr[4]) goto LAB_00012f32;
    if ((piVar13[5] != __ptr[4]) || (iVar12 = piVar13[4], (int)__ptr[2] < iVar12))
    goto LAB_00012ea8;
  }
  memcpy(local_68,(void *)piVar13[2],iVar12 << 2);
  iVar12 = piVar13[1];
  iVar15 = piVar13[5];
  __ptr[2] = piVar13[4];
  __ptr[3] = iVar12;
  __ptr[4] = iVar15;
LAB_00012ea8:
  if (piVar5 == piVar8) {
    piVar5 = (int *)*piVar5;
  }
  else {
    piVar13 = piVar5;
    do {
      piVar14 = (int *)*piVar13;
      if (piVar14 == piVar8) {
        *piVar13 = *piVar8;
        break;
      }
      piVar13 = piVar14;
    } while (piVar14 != (int *)0x0);
  }
  *piVar8 = (int)DAT_00026918;
  DAT_00026918 = piVar8;
  goto joined_r0x00012dfc;
LAB_00013028:
  do {
    sVar19 = sVar19 + 1;
    if (param_2 == sVar19) goto LAB_000131a4;
    local_64 = local_64 + 1;
  } while (*local_64 == '\0');
LAB_0001303c:
  iVar12 = 0;
  piVar14 = (int *)FUN_00012c00(3);
  piVar21 = piVar14;
LAB_00013046:
  do {
    if (piVar21 == (int *)0x0) goto LAB_00013138;
    piVar17 = (int *)0x0;
    iVar15 = 0x7fffffff;
    piVar14 = (int *)0x3fffffff;
    piVar7 = piVar21;
    do {
      if (piVar7[5] == 0) goto LAB_0001307a;
      iVar11 = *(int *)(piVar7[3] + (piVar7[5] + 0x3fffffff) * 4);
      if (iVar11 < iVar15) {
        piVar17 = piVar7;
      }
      piVar7 = (int *)*piVar7;
      if (iVar11 < iVar15) {
        iVar15 = iVar11;
      }
    } while (piVar7 != (int *)0x0);
    if (piVar17 == (int *)0x0) {
      piVar7 = DAT_00026918;
      goto LAB_0001312a;
    }
    piVar7 = piVar17;
LAB_0001307a:
    iVar15 = piVar7[2];
    piVar17 = piVar7 + 1;
    do {
      piVar7[2] = iVar15 + 1;
      iVar11 = piVar7[1];
      uVar6 = th_tis2uni(param_1[sVar19 + iVar15]);
      iVar15 = trie_state_walk(iVar11,uVar6);
      if (iVar15 == 0) {
LAB_000131fe:
        piVar14 = (int *)0x0;
        if (piVar21 == piVar7) {
          piVar21 = (int *)*piVar21;
          goto LAB_00013214;
        }
        piVar17 = piVar21;
        goto LAB_00013208;
      }
      iVar11 = trie_state_is_walkable(piVar7[1]);
      iVar15 = piVar7[2];
      if ((int)(param_2 - sVar19) <= iVar15) {
        if (iVar11 == 0) goto LAB_000131fe;
        goto LAB_000130ce;
      }
    } while ((iVar11 == 0) || (local_64[iVar15] == '\0'));
    iVar15 = trie_state_is_single(piVar7[1]);
    if (iVar15 == 0) {
      piVar7 = (int *)FUN_00012b74(piVar17);
      piVar17 = piVar7 + 1;
      *piVar7 = (int)piVar21;
      piVar21 = piVar7;
    }
LAB_000130ce:
    trie_state_rewind(*piVar17);
    iVar15 = piVar17[4];
    __src = (void *)piVar17[2];
    piVar14 = (int *)(iVar15 + 1);
    piVar17[4] = (int)piVar14;
    *(int *)((int)__src + iVar15 * 4) = piVar17[1];
    iVar15 = piVar17[4];
    if ((piVar17[1] != param_2 - sVar19) && (iVar15 != 3)) {
      while( true ) {
        uVar22 = FUN_00012acc(piVar21,piVar7);
        piVar7 = (int *)((ulonglong)uVar22 >> 0x20);
        piVar17 = (int *)uVar22;
        piVar14 = (int *)0x0;
        if (piVar17 == (int *)0x0) break;
        piVar14 = piVar21;
        if (piVar21 == piVar17) {
          piVar21 = (int *)*piVar21;
LAB_0001329e:
          *piVar17 = (int)DAT_00026918;
          DAT_00026918 = piVar17;
        }
        else {
          do {
            piVar18 = piVar14;
            if (piVar18 == (int *)0x0) goto LAB_0001329e;
            piVar14 = (int *)*piVar18;
          } while (piVar17 != (int *)*piVar18);
          *piVar18 = *piVar17;
          *piVar17 = (int)DAT_00026918;
          DAT_00026918 = piVar17;
        }
      }
      goto LAB_00013046;
    }
    if (iVar12 < iVar15) {
      piVar14 = memcpy(auStack_34,__src,iVar15 << 2);
      iVar12 = iVar15;
    }
    if (piVar21 == piVar7) {
      piVar21 = (int *)*piVar21;
    }
    else {
      piVar17 = piVar21;
      do {
        piVar18 = (int *)*piVar17;
        if (piVar18 == piVar7) {
          *piVar17 = *piVar7;
          break;
        }
        piVar17 = piVar18;
      } while (piVar18 != (int *)0x0);
    }
    piVar17 = piVar7;
    *piVar7 = (int)DAT_00026918;
    DAT_00026918 = piVar17;
  } while (iVar12 != 3);
  if (piVar21 == (int *)0x0) goto LAB_00013158;
LAB_0001312a:
  while( true ) {
    piVar17 = (int *)*piVar21;
    *piVar21 = (int)piVar7;
    if (piVar17 == (int *)0x0) break;
    piVar7 = piVar21;
    piVar21 = piVar17;
  }
  DAT_00026918 = piVar21;
LAB_00013138:
  if ((iVar12 == 3) ||
     ((iVar12 != 0 && (param_1[*(int *)(auStack_34 + iVar12 * 4 + -4) + sVar19] == 0))))
  goto LAB_00013158;
  goto LAB_00013028;
  while (piVar17 = piVar18, piVar18 != (int *)0x0) {
LAB_00013208:
    piVar18 = (int *)*piVar17;
    if (piVar18 == piVar7) {
      *piVar17 = *piVar7;
      break;
    }
  }
LAB_00013214:
  *piVar7 = (int)DAT_00026918;
  DAT_00026918 = piVar7;
  goto LAB_00013046;
LAB_00013158:
  local_60 = sVar19;
LAB_00013168:
  if (local_60 == 0xffffffff) {
    local_74 = sVar3;
    goto LAB_000131a4;
  }
  iVar12 = piVar8[5];
  iVar15 = piVar8[6];
  if (iVar12 < 1) {
    piVar8[2] = local_60;
  }
  piVar8[6] = iVar15 + local_60;
  if (0 < iVar12) {
    piVar8[6] = (iVar15 + local_60) - *(int *)(piVar8[3] + (iVar12 + 0x3fffffff) * 4);
    piVar8[2] = local_60;
  }
LAB_00013196:
  local_74 = sVar3;
LAB_00012e7a:
  trie_state_rewind(*piVar13);
  iVar12 = piVar13[4];
  piVar13[4] = iVar12 + 1;
  *(int *)(piVar13[2] + iVar12 * 4) = piVar13[1];
  sVar3 = piVar13[1];
  if ((param_2 != sVar3) && ((uint)piVar13[4] < param_4)) {
    uVar22 = FUN_00012acc(piVar5,piVar8);
    piVar13 = DAT_00026918;
    while( true ) {
      iVar12 = (int)((ulonglong)uVar22 >> 0x20);
      iVar15 = (int)uVar22;
      uVar2 = CONCAT44(iVar15,iVar12);
      DAT_00026918 = piVar13;
      if (iVar15 == 0) break;
      if ((*(int *)(iVar12 + 0x18) <= *(int *)(iVar15 + 0x18)) &&
         (uVar2 = uVar22, *(int *)(iVar15 + 0x18) == *(int *)(iVar12 + 0x18))) {
        if (*(int *)(iVar15 + 0x14) < *(int *)(iVar12 + 0x14)) {
          iVar11 = iVar15;
        }
        else {
          iVar11 = iVar12;
          iVar12 = iVar15;
        }
        uVar2 = CONCAT44(iVar11,iVar12);
      }
      piVar8 = (int *)uVar2;
      piVar14 = piVar5;
      if (piVar5 == piVar8) {
        piVar5 = (int *)*piVar5;
LAB_00013304:
        DAT_00026918 = piVar8;
        *piVar8 = (int)piVar13;
      }
      else {
        do {
          piVar21 = piVar14;
          if (piVar21 == (int *)0x0) goto LAB_00013304;
          piVar14 = (int *)*piVar21;
        } while (piVar8 != (int *)*piVar21);
        *piVar21 = *piVar8;
        *piVar8 = (int)DAT_00026918;
        DAT_00026918 = piVar8;
      }
      uVar22 = FUN_00012acc(piVar5,(int)((ulonglong)uVar2 >> 0x20));
      piVar13 = DAT_00026918;
    }
    goto joined_r0x00012dfc;
  }
  goto LAB_00012e9e;
}
