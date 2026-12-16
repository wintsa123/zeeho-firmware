// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPainterPath::isEmpty、QTransform::QTransform、VectorSignedToFloat、QTransform::translate、QTransform::scale，操作全局量 LAB_41b5155c、LAB_41b5147a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b50e46
// 地址：0x41b50e46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41b50e46(int param_1,QPainterPath *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  size_t *psVar8;
  size_t *psVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  size_t sVar14;
  int *piVar15;
  size_t __size;
  int *piVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  int local_230c;
  int local_22f8;
  size_t local_22d4;
  int local_22d0;
  size_t local_22cc;
  int local_22c8;
  int local_22c4;
  int local_22c0;
  int local_22bc;
  int local_22b8;
  void *local_22b4;
  void *local_22b0;
  void *local_22ac;
  void *pvStack_22a8;
  void *local_22a4;
  void *local_22a0;
  QTransform aQStack_229c [44];
  int local_2270 [2];
  undefined1 *local_2268;
  undefined1 local_2260 [256];
  uint local_2160;
  uint local_215c;
  undefined1 *local_2158;
  undefined1 auStack_2150 [256];
  undefined4 local_2050;
  int local_204c;
  undefined1 *local_2048;
  undefined1 local_2040 [2048];
  undefined4 local_1840;
  undefined4 local_183c;
  undefined1 *local_1838;
  undefined1 auStack_1830 [2048];
  size_t local_1030;
  uint local_102c;
  size_t local_1028 [1016];
  undefined4 local_48 [6];
  undefined1 auStack_30 [4];

  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    local_22b4 = (void *)QPainterPath::isEmpty(param_2);
    if (local_22b4 == (void *)0x0) {
      uVar11 = *(uint *)(param_1 + 8);
      uVar12 = *(uint *)(param_1 + 0xc);
      QTransform::QTransform(aQStack_229c);
      fVar26 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::translate(aQStack_229c,fVar26,fVar26);
      fVar26 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::scale(aQStack_229c,1.0 / fVar26,1.0 / fVar26);
      local_22b0 = local_22b4;
      local_22ac = local_22b4;
      pvStack_22a8 = local_22b4;
      local_22a4 = local_22b4;
      local_22a0 = local_22b4;
      FUN_41bade32(param_2,&pvStack_22a8,&local_22b4,aQStack_229c);
      uVar20 = uVar12 * uVar11;
      if (uVar20 < 0x1fffffff) {
        uVar4 = uVar20 * 4;
      }
      else {
        uVar4 = 0xffffffff;
      }
      pvVar5 = operator_new__(uVar4);
      pvVar3 = local_22a0;
      pvVar2 = local_22ac;
      pvVar7 = local_22b0;
      for (iVar13 = 0; iVar13 < (int)uVar20; iVar13 = iVar13 + 1) {
        *(undefined4 *)((int)pvVar5 + iVar13 * 4) = 0x7f80;
      }
      local_2270[1] = 0;
      local_204c = 0;
      local_2048 = local_2040;
      local_183c = 0;
      local_1838 = auStack_1830;
      local_2268 = local_2260;
      local_215c = 0;
      local_2050 = 0x100;
      local_2158 = auStack_2150;
      local_1840 = 0x100;
      local_2270[0] = 0x100;
      local_2160 = 0x100;
      iVar13 = 0x80;
      psVar9 = &local_1030;
      do {
        iVar13 = iVar13 + -1;
        psVar9[1] = 0;
        psVar9[2] = (size_t)(psVar9 + 4);
        *psVar9 = 0x10;
        psVar9 = psVar9 + 8;
      } while (iVar13 != 0);
      local_230c = 0;
      for (iVar13 = 1; iVar13 < (int)pvVar7; iVar13 = iVar13 + 1) {
        iVar10 = iVar13 + 0x3fffffff;
        iVar18 = *(int *)((int)pvVar2 + iVar10 * 4 + 4);
        if (iVar18 == -1) {
          iVar13 = iVar13 + 1;
          iVar18 = *(int *)((int)pvVar2 + local_230c * 4);
          local_230c = iVar13;
        }
        piVar15 = (int *)((int)pvVar3 + iVar18 * 8);
        piVar16 = (int *)((int)pvVar3 + *(int *)((int)pvVar2 + iVar10 * 4) * 8);
        piVar25 = piVar15;
        if (piVar15[1] < piVar16[1]) {
          piVar25 = piVar16;
          piVar16 = piVar15;
        }
        iVar18 = piVar16[1];
        iVar10 = piVar25[1];
        uVar20 = iVar10 >> 8;
        uVar4 = iVar18 >> 8 & ~(iVar18 >> 0x1f);
        if ((int)uVar12 <= (int)uVar20) {
          uVar20 = uVar12;
        }
        if ((int)uVar4 < (int)uVar20) {
          iVar24 = *piVar16;
          iVar23 = *piVar25 - iVar24;
          iVar21 = __aeabi_idiv(iVar23 * 0x100);
          psVar9 = &local_1030 + uVar4 * 8;
          iVar10 = __aeabi_idiv(iVar23 * ((uVar4 * 0x100 - iVar18) + 0xff),iVar10 - iVar18);
          iVar24 = iVar24 + iVar10;
          do {
            if ((uint)(iVar24 >> 8) < uVar11) {
              sVar14 = psVar9[1];
              if (sVar14 == *psVar9) {
                psVar8 = (size_t *)psVar9[2];
                __size = sVar14 * 2;
                if (sVar14 != sVar14 * 2) {
                  if ((int)__size < 0x11) {
                    psVar9[2] = (size_t)(psVar9 + 4);
                    *psVar9 = 0x10;
                  }
                  else {
                    pvVar6 = malloc(__size);
                    *psVar9 = __size;
                    psVar9[2] = (size_t)pvVar6;
                  }
                  psVar9[1] = 0;
                  memcpy((void *)psVar9[2],psVar8,sVar14);
                }
                if ((psVar9 + 4 != psVar8) && (psVar8 != (size_t *)psVar9[2])) {
                  free(psVar8);
                }
              }
              psVar9[1] = sVar14 + 1;
              *(char *)(psVar9[2] + sVar14) = (char)((uint)iVar24 >> 8);
            }
            uVar4 = uVar4 + 1;
            psVar9 = psVar9 + 8;
            iVar24 = iVar24 + iVar21;
          } while (uVar4 != uVar20);
        }
      }
      pvVar7 = pvVar5;
      psVar9 = &local_1030;
      for (iVar13 = 0; iVar13 < (int)uVar12; iVar13 = iVar13 + 1) {
        uVar20 = psVar9[1];
        sVar14 = psVar9[2];
        for (iVar10 = 1; iVar10 < (int)uVar20; iVar10 = iVar10 + 1) {
          bVar1 = *(byte *)(sVar14 + iVar10);
          iVar18 = iVar10;
          pbVar22 = (byte *)(sVar14 + iVar10);
          do {
            if (pbVar22[-1] <= bVar1) break;
            iVar18 = iVar18 + -1;
            *pbVar22 = pbVar22[-1];
            pbVar22 = pbVar22 + -1;
          } while (iVar18 != 0);
          *(byte *)(sVar14 + iVar18) = bVar1;
        }
        for (iVar10 = 1; iVar10 < (int)uVar20; iVar10 = iVar10 + 2) {
          for (bVar1 = *(byte *)((sVar14 - 1) + iVar10);
              (uint)bVar1 < (uint)*(byte *)(sVar14 + iVar10); bVar1 = bVar1 + 1) {
            *(undefined4 *)((int)pvVar7 + (uint)bVar1 * 4) = 0xffff8080;
          }
        }
        uVar4 = uVar20 & 0xfffffffe;
        if ((int)uVar20 < 0) {
          uVar4 = 0;
        }
        if ((int)uVar4 < (int)uVar20) {
          for (uVar20 = (uint)*(byte *)(sVar14 + uVar4); (int)uVar20 < (int)uVar11;
              uVar20 = uVar20 + 1) {
            *(undefined4 *)((int)pvVar7 + uVar20 * 4) = 0xffff8080;
          }
        }
        pvVar7 = (void *)((int)pvVar7 + uVar11 * 4);
        psVar9 = psVar9 + 8;
      }
      iVar13 = 0x80;
      puVar17 = auStack_30;
      do {
        if (*(undefined1 **)(puVar17 + -0x18) != puVar17 + -0x10) {
          free(*(undefined1 **)(puVar17 + -0x18));
        }
        iVar13 = iVar13 + -1;
        puVar17 = puVar17 + -0x20;
      } while (iVar13 != 0);
      iVar13 = 0;
      while (iVar13 < (int)local_22b0) {
        FUN_41b51bc8(&local_2050);
        FUN_41b51bc8(&local_1840);
        FUN_41b51bfe(&local_2160,0,local_2160 & ~((int)local_2160 >> 0x1f));
        iVar10 = iVar13;
        do {
          local_22f8 = iVar10;
          iVar10 = local_22f8 + 1;
        } while (*(int *)((int)pvVar2 + local_22f8 * 4) != -1);
        iVar10 = local_22f8 + -1;
        for (; pvVar7 = local_22a0, iVar13 < local_22f8; iVar13 = iVar13 + 1) {
          iVar10 = *(int *)((int)pvVar2 + iVar10 * 4);
          iVar18 = *(int *)((int)pvVar2 + iVar13 * 4);
          local_22bc = *(int *)((int)local_22a0 + iVar18 * 8 + 4) -
                       *(int *)((int)local_22a0 + iVar10 * 8 + 4);
          local_22b8 = *(int *)((int)local_22a0 + iVar10 * 8) -
                       *(int *)((int)local_22a0 + iVar18 * 8);
          if (local_22bc != 0 || local_22b8 != 0) {
            fVar26 = (float)VectorSignedToFloat(local_22bc * local_22bc + local_22b8 * local_22b8,
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar26 = sqrtf(fVar26);
            fVar27 = (float)VectorSignedToFloat(param_4 << 0x10,(byte)(in_fpscr >> 0x16) & 3);
            fVar27 = fVar27 / fVar26;
            uVar20 = in_fpscr & 0xfffffff | (uint)(fVar27 < 0.0) << 0x1f;
            in_fpscr = uVar20 | (uint)NAN(fVar27) << 0x1c;
            if ((byte)(uVar20 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              iVar10 = (int)(fVar27 + 0.5);
            }
            else {
              fVar26 = (float)VectorSignedToFloat((int)(fVar27 - 1.0),(byte)(in_fpscr >> 0x16) & 3);
              iVar10 = (int)((fVar27 - fVar26) + 0.5) + (int)(fVar27 - 1.0);
            }
            local_22bc = iVar10 * local_22bc >> 8;
            local_22b8 = local_22b8 * iVar10 >> 8;
            FUN_41b51bd4(&local_2050);
            local_1030 = *(int *)((int)pvVar7 + iVar18 * 8) + 0x7f;
            local_102c = *(int *)((int)pvVar7 + iVar18 * 8 + 4) + 0x7f;
            FUN_41b51bd4(&local_1840,&local_1030);
            iVar10 = *(int *)((int)pvVar7 + iVar18 * 8);
            if (((iVar10 < param_4 << 8) || ((int)((uVar11 - param_4) * 0x100) <= iVar10)) ||
               (iVar10 = *(int *)((int)pvVar7 + iVar18 * 8 + 4), iVar10 < param_4 << 8)) {
              uVar19 = 1;
            }
            else if (iVar10 < (int)((uVar12 - param_4) * 0x100)) {
              uVar19 = 0;
            }
            else {
              uVar19 = 1;
            }
            if (local_215c == local_2160) {
              FUN_41b51bfe(&local_2160,local_215c,local_215c << 1);
            }
            local_2158[local_215c] = uVar19;
            local_215c = local_215c + 1;
          }
          iVar10 = iVar13;
        }
        iVar13 = local_2270[0];
        if (local_2270[0] < local_204c) {
          iVar13 = local_204c;
        }
        FUN_41b51bfe(local_2270,local_204c,iVar13);
        iVar13 = local_204c + -1;
        for (iVar10 = 0; iVar10 < local_204c; iVar10 = iVar10 + 1) {
          local_2268[iVar13] =
               (byte)((uint)(*(int *)(local_2048 + iVar10 * 8 + 4) *
                             *(int *)(local_2048 + iVar13 * 8) -
                            *(int *)(local_2048 + iVar13 * 8 + 4) *
                            *(int *)(local_2048 + iVar10 * 8)) >> 0x1f);
          iVar13 = iVar10;
        }
        iVar13 = 0;
        iVar10 = local_204c + -1;
        while (iVar18 = iVar13, iVar18 < local_204c) {
          iVar24 = iVar10 * 8;
          iVar21 = *(int *)(local_2048 + iVar18 * 8);
          iVar13 = *(int *)(local_2048 + iVar18 * 8 + 4);
          psVar9 = &local_22d4;
          piVar25 = (int *)(local_1838 + iVar10 * 8);
          piVar16 = (int *)(local_1838 + iVar18 * 8);
          local_22b8 = piVar16[1] - iVar13;
          local_22bc = *piVar16 - iVar21;
          local_22cc = *piVar25 - iVar21;
          local_22c8 = piVar25[1] - iVar13;
          local_22d4 = *piVar25 + iVar21;
          local_22d0 = piVar25[1] + iVar13;
          local_22c4 = *piVar16 + iVar21;
          local_22c0 = piVar16[1] + iVar13;
          if ((local_2158[iVar10] == '\0') && (local_2158[iVar18] == '\0')) {
            FUN_41b523b0(pvVar5,uVar11,uVar12,psVar9,piVar25,&local_22cc,&local_22c4,piVar16,
                         &local_22bc,0x7f80);
          }
          else {
            FUN_41b51d14(pvVar5,uVar11,uVar12,psVar9,piVar25,&local_22cc,&local_22c4,piVar16,
                         &local_22bc,0x7f80);
          }
          if (local_2268[iVar10] == '\0') {
            if (local_2158[iVar10] == '\0') {
              while( true ) {
                iVar10 = iVar21 * -0x1090;
                iVar21 = iVar21 * 0x3dd2 + iVar13 * 0x1090 >> 0xe;
                iVar13 = iVar13 * 0x3dd2 + iVar10 >> 0xe;
                puVar17 = local_1838 + iVar24;
                if (-1 < *(int *)(local_2048 + iVar24 + 4) * iVar21 -
                         *(int *)(local_2048 + iVar24) * iVar13) break;
                local_102c = *(int *)(puVar17 + 4) + iVar13;
                local_1030 = *(int *)(local_1838 + iVar24) + iVar21;
                FUN_41b52f90(pvVar5,uVar11,uVar12,puVar17,&local_1030,psVar9,0xffff8080);
                local_22d4 = local_1030;
                local_22d0 = local_102c;
              }
              local_102c = *(int *)(puVar17 + 4) + *(int *)(local_2048 + iVar24 + 4);
              local_1030 = *(int *)(local_1838 + iVar24) + *(int *)(local_2048 + iVar24);
              uVar28 = 0xffff8080;
              psVar8 = &local_1030;
              goto LAB_41b5155c;
            }
            while( true ) {
              iVar10 = iVar21 * -0x1090;
              iVar21 = iVar21 * 0x3dd2 + iVar13 * 0x1090 >> 0xe;
              iVar13 = iVar13 * 0x3dd2 + iVar10 >> 0xe;
              puVar17 = local_1838 + iVar24;
              if (-1 < *(int *)(local_2048 + iVar24 + 4) * iVar21 -
                       *(int *)(local_2048 + iVar24) * iVar13) break;
              local_102c = *(int *)(puVar17 + 4) + iVar13;
              local_1030 = *(int *)(local_1838 + iVar24) + iVar21;
              FUN_41b52a44(pvVar5,uVar11,uVar12,puVar17,&local_1030,psVar9,0xffff8080);
              local_22d4 = local_1030;
              local_22d0 = local_102c;
            }
            local_102c = *(int *)(puVar17 + 4) + *(int *)(local_2048 + iVar24 + 4);
            local_1030 = *(int *)(local_1838 + iVar24) + *(int *)(local_2048 + iVar24);
            uVar28 = 0xffff8080;
            psVar8 = &local_1030;
LAB_41b5147a:
            FUN_41b52a44(pvVar5,uVar11,uVar12,puVar17,psVar8,psVar9,uVar28);
          }
          else {
            psVar9 = &local_1030;
            if (local_2158[iVar10] != '\0') {
              while( true ) {
                iVar10 = iVar21 * 0x1090;
                iVar21 = iVar21 * 0x3dd2 + iVar13 * -0x1090 >> 0xe;
                iVar13 = iVar13 * 0x3dd2 + iVar10 >> 0xe;
                puVar17 = local_1838 + iVar24;
                if (*(int *)(local_2048 + iVar24 + 4) * iVar21 -
                    *(int *)(local_2048 + iVar24) * iVar13 < 1) break;
                local_1030 = *(int *)(local_1838 + iVar24) - iVar21;
                local_102c = *(int *)(puVar17 + 4) - iVar13;
                FUN_41b52a44(pvVar5,uVar11,uVar12,puVar17,&local_22cc,&local_1030,0x7f80);
                local_22cc = local_1030;
                local_22c8 = local_102c;
              }
              local_102c = *(int *)(puVar17 + 4) - *(int *)(local_2048 + iVar24 + 4);
              local_1030 = *(int *)(local_1838 + iVar24) - *(int *)(local_2048 + iVar24);
              uVar28 = 0x7f80;
              psVar8 = &local_22cc;
              goto LAB_41b5147a;
            }
            while( true ) {
              iVar10 = iVar21 * 0x1090;
              iVar21 = iVar21 * 0x3dd2 + iVar13 * -0x1090 >> 0xe;
              iVar13 = iVar13 * 0x3dd2 + iVar10 >> 0xe;
              puVar17 = local_1838 + iVar24;
              if (*(int *)(local_2048 + iVar24 + 4) * iVar21 -
                  *(int *)(local_2048 + iVar24) * iVar13 < 1) break;
              local_1030 = *(int *)(local_1838 + iVar24) - iVar21;
              local_102c = *(int *)(puVar17 + 4) - iVar13;
              FUN_41b52f90(pvVar5,uVar11,uVar12,puVar17,&local_22cc,&local_1030,0x7f80);
              local_22cc = local_1030;
              local_22c8 = local_102c;
            }
            local_102c = *(int *)(puVar17 + 4) - *(int *)(local_2048 + iVar24 + 4);
            local_1030 = *(int *)(local_1838 + iVar24) - *(int *)(local_2048 + iVar24);
            uVar28 = 0x7f80;
            psVar8 = &local_22cc;
LAB_41b5155c:
            FUN_41b52f90(pvVar5,uVar11,uVar12,puVar17,psVar8,psVar9,uVar28);
          }
          iVar10 = iVar18;
          iVar13 = iVar18 + 1;
        }
        iVar13 = local_22f8 + 1;
      }
      iVar13 = *(int *)(param_1 + 0x14);
      uVar20 = uVar11 & ~((int)uVar11 >> 0x1f);
      pvVar7 = pvVar5;
      for (iVar10 = 0; iVar10 < (int)uVar12; iVar10 = iVar10 + 1) {
        for (iVar18 = 0; iVar18 < (int)uVar11; iVar18 = iVar18 + 1) {
          *(char *)(iVar13 + iVar18) =
               (char)((uint)(0x7f80 - *(int *)((int)pvVar7 + iVar18 * 4)) >> 8);
        }
        pvVar7 = (void *)((int)pvVar7 + uVar20 * 4);
        iVar13 = iVar13 + uVar20;
      }
      if (local_2158 != auStack_2150) {
        free(local_2158);
      }
      if (local_2268 != local_2260) {
        free(local_2268);
      }
      if (local_1838 != auStack_1830) {
        free(local_1838);
      }
      if (local_2048 != local_2040) {
        free(local_2048);
      }
      operator_delete__(pvVar5);
      if (local_22a0 != (void *)0x0) {
        free(local_22a0);
      }
      if (local_22ac != (void *)0x0) {
        free(local_22ac);
      }
    }
    else {
      memset(*(void **)(param_1 + 0x14),0,*(size_t *)(param_1 + 0x10));
    }
  }
  return;
}
