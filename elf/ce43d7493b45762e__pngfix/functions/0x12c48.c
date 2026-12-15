// 功能：内部函数：中止执行流程或报告断言失败；调用 fwrite、FUN_00011bf0、fprintf、FUN_000123ec、FUN_00011ce4，使用字符串 "%lu 0x%.8x 0x%.8x "，并访问全局量 DAT_00014470，按多分支选择处理路径。
// 名称：FUN_00012c48
// 地址：0x12c48
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00012c48(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *piVar18;
  bool bVar19;
  undefined2 auStack_2c [6];

  pbVar3 = (byte *)*param_1;
  uVar11 = param_1[0x76];
  if (0x3f < *pbVar3) {
    fwrite(&DAT_00014470,1,2,stderr);
    FUN_00011bf0(param_1[0x76],stderr);
    fprintf(stderr," %lu 0x%.8x 0x%.8x\n",param_1[0x75],~param_1[0x77],param_2);
    pbVar3 = (byte *)*param_1;
  }
  if (~param_1[0x77] != param_2) {
    bVar1 = pbVar3[1];
    param_1[3] = param_1[3] | 2;
    if ((bVar1 & 7) != 1) {
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        FUN_000123ec(param_1 + 1,uVar11,"bad CRC");
        pbVar3 = (byte *)*param_1;
      }
      goto LAB_00012cce;
    }
    if (-1 < (int)(uVar11 << 2)) {
                    /* WARNING: Subroutine does not return */
      FUN_00011ce4(param_1,5,"bad CRC in critical chunk");
    }
    if ((int)((uint)*pbVar3 << 0x1f) < 0) {
      FUN_000123ec(param_1 + 1,uVar11,"skipped: bad CRC");
    }
LAB_00012e6e:
    param_1[0x75] = param_3;
    param_1[0x76] = param_4;
    FUN_00012444(param_1,param_1 + 0x72);
    goto LAB_00012e80;
  }
LAB_00012cce:
  if ((int)(uVar11 << 2) < 0) {
    if (uVar11 == 0x69434350) {
LAB_00013132:
      if (4 < (pbVar3[1] & 7)) goto LAB_00012e6e;
    }
    else {
      if (uVar11 < 0x69434351) {
        if (uVar11 == 0x6348524d) goto LAB_00013132;
        if (uVar11 < 0x6348524e) {
          if (uVar11 == 0x624b4744) {
            if ((pbVar3[1] & 7) < 4) {
              (*(code *)param_1[0x7e])(param_1,0);
              param_1[0x75] = param_3;
              param_1[0x76] = param_4;
              FUN_00012444(param_1,param_1 + 0x72);
              iVar9 = param_1[0x7b];
              *(undefined4 *)(iVar9 + 0x40) = 0;
              *(undefined4 *)(iVar9 + 0x44) = 0;
              return;
            }
            goto LAB_00012e6e;
          }
          goto LAB_00012e5c;
        }
        if (uVar11 == 0x67414d41) goto LAB_0001306e;
        if (uVar11 < 0x67414d42) {
          if (uVar11 == 0x66524163) goto LAB_00012ede;
LAB_00012e5c:
          if (-1 < (int)(uVar11 << 0x1a)) {
            if (1 < (pbVar3[1] & 7)) goto LAB_00012e6e;
            goto LAB_00012d4e;
          }
        }
        else {
          if (0x67494678 < uVar11) {
            if (uVar11 == 0x68495354) goto LAB_00012ede;
            goto LAB_00012e5c;
          }
          if (uVar11 < 0x67494667) goto LAB_00012e5c;
          if ((1 << (uVar11 + 0xb999 & 0xff) & 0x22001U) != 0) goto LAB_00012ede;
        }
        if (2 < (pbVar3[1] & 7)) goto LAB_00012e6e;
        goto LAB_00012d4e;
      }
      if (uVar11 == 0x73524742) {
LAB_0001306e:
        if (5 < (pbVar3[1] & 7)) goto LAB_00012e6e;
      }
      else if (uVar11 < 0x73524743) {
        if (uVar11 != 0x73424954) {
          if (uVar11 < 0x73424955) {
            if (uVar11 != 0x7043414c) {
              if (uVar11 < 0x7043414d) {
                if ((uVar11 != 0x69545874) && (uVar11 != 0x6f464673)) goto LAB_00012e5c;
              }
              else if (uVar11 != 0x70485973) goto LAB_00012e5c;
            }
          }
          else if ((uVar11 != 0x7343414c) && (uVar11 != 0x73504c54)) goto LAB_00012e5c;
          goto LAB_00012ede;
        }
      }
      else if (uVar11 != 0x74524e53) {
        if (uVar11 < 0x74524e54) {
          if (((uVar11 != 0x74455874) && (uVar11 != 0x74494d45)) && (uVar11 != 0x73544552))
          goto LAB_00012e5c;
        }
        else if (uVar11 != 0x7a545874) goto LAB_00012e5c;
LAB_00012ede:
        if (2 < (pbVar3[1] & 7)) goto LAB_00012e6e;
      }
    }
LAB_00012ee8:
    (*(code *)param_1[0x7e])(param_1,0);
    param_1[0x75] = param_3;
    param_1[0x76] = param_4;
    FUN_00012444(param_1,param_1 + 0x72);
    piVar18 = (int *)param_1[0x7b];
    iVar9 = 0;
    piVar18[0x10] = 0;
    piVar18[0x11] = 0;
    if (uVar11 == 0x69545874) {
      if (param_1[0x7c] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("chunk != NULL && file->idat == NULL","contrib/tools/pngfix.c",0x6a5,
                      "process_iTXt");
      }
      uVar17 = piVar18[0xd];
      iVar9 = *piVar18;
      *(undefined4 *)(iVar9 + 0x1e0) = 8;
      FUN_00012928(iVar9,piVar18 + 10);
      uVar11 = uVar17;
      while (4 < uVar11) {
        iVar9 = FUN_00012494(param_1);
        if (iVar9 == 0) {
          iVar9 = FUN_00012494(param_1);
          if (iVar9 == 0) {
            return;
          }
          uVar14 = uVar11 - 3;
          iVar9 = (uVar17 - uVar11) + 3;
          FUN_00012494(param_1);
          do {
            iVar9 = iVar9 + uVar14;
            do {
              if (uVar14 < 9) goto LAB_0001317a;
              uVar14 = uVar14 - 1;
              iVar4 = FUN_00012494(param_1);
              iVar6 = iVar9 - uVar14;
            } while (iVar4 != 0);
            iVar9 = iVar9 + -7;
            do {
              iVar6 = iVar6 + 1;
              iVar4 = FUN_00012494(param_1);
              if (iVar4 == 0) {
                iVar9 = FUN_0001294c(param_1,iVar6);
                goto joined_r0x000134ac;
              }
              uVar14 = 7;
            } while (iVar6 != iVar9);
          } while( true );
        }
        uVar11 = uVar11 - 1;
      }
LAB_0001317a:
      if ((int)((uint)*(byte *)*param_1 << 0x1f) < 0) {
        FUN_00011920(param_1,4,"iTXt chunk length");
      }
    }
    else {
      if (uVar11 < 0x69545875) {
        if (uVar11 == 0x49484452) {
          if (piVar18[0xd] != 0xd) {
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR length");
          }
          iVar4 = *piVar18;
          iVar6 = 4;
          *(undefined4 *)(iVar4 + 0x1e0) = 8;
          FUN_00012928(iVar4,piVar18 + 10);
          do {
            iVar4 = FUN_00012494(param_1);
            iVar6 = iVar6 + -1;
            iVar9 = iVar9 * 0x100 + iVar4;
          } while (iVar6 != 0);
          iVar4 = 4;
          param_1[6] = iVar9;
          iVar9 = 0;
          do {
            iVar6 = FUN_00012494(param_1);
            iVar4 = iVar4 + -1;
            iVar9 = iVar9 * 0x100 + iVar6;
          } while (iVar4 != 0);
          param_1[7] = iVar9;
          uVar2 = FUN_00012494(param_1);
          *(undefined1 *)(param_1 + 8) = uVar2;
          uVar2 = FUN_00012494(param_1);
          *(undefined1 *)((int)param_1 + 0x21) = uVar2;
          uVar2 = FUN_00012494(param_1);
          *(undefined1 *)((int)param_1 + 0x22) = uVar2;
          uVar2 = FUN_00012494(param_1);
          *(undefined1 *)((int)param_1 + 0x23) = uVar2;
          iVar9 = FUN_00012494(param_1);
          uVar17 = (uint)*(byte *)(param_1 + 8);
          uVar11 = (uint)*(byte *)(param_1 + 8);
          *(char *)(param_1 + 9) = (char)iVar9;
          switch(*(undefined1 *)((int)param_1 + 0x21)) {
          case 0:
            if ((0x10 < uVar17) || (-1 < (int)((0x10116U >> uVar17) << 0x1f))) {
LAB_000132e0:
                    /* WARNING: Subroutine does not return */
              FUN_00011dd8(param_1,"IHDR: bit depth");
            }
            break;
          default:
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR: colour type");
          case 2:
            if ((uVar17 - 8 & 0xf7) != 0) goto LAB_000132e0;
            uVar11 = uVar11 * 3;
            break;
          case 3:
            bVar19 = 3 < uVar11;
            if (uVar11 != 4) {
              bVar19 = uVar11 != 1;
            }
            if ((bVar19 && (uVar11 != 4 && uVar11 != 2)) && (uVar11 != 8)) goto LAB_000132e0;
            break;
          case 4:
            if ((uVar17 - 8 & 0xf7) != 0) goto LAB_000132e0;
            uVar11 = uVar11 << 1;
            break;
          case 6:
            if ((uVar17 - 8 & 0xf7) != 0) goto LAB_000132e0;
            uVar11 = uVar11 << 2;
          }
          uVar17 = param_1[6];
          if ((int)uVar17 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR: width");
          }
          if ((int)param_1[7] < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR: height");
          }
          if (*(char *)((int)param_1 + 0x22) != '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR: compression method");
          }
          if (*(char *)((int)param_1 + 0x23) != '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR: filter method");
          }
          if (iVar9 == 0) {
            auStack_2c[2] = 7;
            iVar9 = 0;
            puVar7 = auStack_2c;
            do {
              *puVar7 = (short)uVar17;
              uVar17 = uVar17 >> 0x10;
              iVar9 = iVar9 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar17 != 0);
            uVar12 = FUN_0001180c(auStack_2c + 2,1,auStack_2c,iVar9,uVar11);
            uVar12 = FUN_00012bf8(auStack_2c + 2,uVar12);
            uVar12 = FUN_000117a8(auStack_2c + 2,uVar12,1);
            iVar9 = FUN_00011f80((int)param_1 + 0x26,0,auStack_2c + 2,uVar12,param_1[7]);
LAB_00013296:
            param_1[0xc] = iVar9;
            if (4 < iVar9 - 1U) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("file->image_digits >= 1 && file->image_digits <= 5",
                            "contrib/tools/pngfix.c",0x5fa,"calc_image_size");
            }
            return;
          }
          if (iVar9 != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00011dd8(param_1,"IHDR: interlace method");
          }
          uVar14 = 0;
          iVar9 = 0;
LAB_0001332e:
          uVar13 = uVar14;
          if (uVar14 < 2) goto LAB_00013366;
          do {
            uVar14 = uVar13 + 1;
            uVar10 = (int)(7 - uVar13) >> 1;
            uVar10 = (((1 << (uVar10 & 0xff)) + -1) -
                     ((uVar13 & 1) << (3U - ((int)uVar14 >> 1) & 0xff))) + uVar17 >> (uVar10 & 0xff)
            ;
            uVar17 = uVar13 & 1;
            if (uVar10 != 0) goto LAB_00013388;
            while( true ) {
              uVar13 = uVar14;
              if (uVar13 == 7) goto LAB_00013296;
              uVar17 = param_1[6];
              if (1 < uVar13) break;
LAB_00013366:
              uVar14 = uVar13 + 1;
              uVar10 = (~(uVar13 << (3U - ((int)uVar14 >> 1) & 0xff)) & 7) + uVar17 >> 3;
              if (uVar10 == 0) goto LAB_0001332e;
              uVar17 = uVar13;
LAB_00013388:
              iVar4 = 0;
              auStack_2c[2] = 7;
              puVar7 = auStack_2c;
              do {
                *puVar7 = (short)uVar10;
                uVar10 = uVar10 >> 0x10;
                iVar4 = iVar4 + 1;
                puVar7 = puVar7 + 1;
              } while (uVar10 != 0);
              uVar12 = FUN_0001180c(auStack_2c + 2,1,auStack_2c,iVar4,uVar11);
              uVar12 = FUN_00012bf8(auStack_2c + 2,uVar12);
              uVar12 = FUN_000117a8(auStack_2c + 2,uVar12,1);
              if (uVar13 < 3) {
                uVar10 = 3;
                uVar17 = ~((uVar17 ^ 1) << (3U - ((int)uVar13 >> 1) & 0xff)) & 7;
              }
              else {
                uVar10 = (int)(8 - uVar13) >> 1;
                uVar17 = ((1 << (uVar10 & 0xff)) + -1) -
                         ((uVar17 ^ 1) << (3U - ((int)uVar13 >> 1) & 0xff));
              }
              iVar9 = FUN_00011f80((int)param_1 + 0x26,iVar9,auStack_2c + 2,uVar12,
                                   uVar17 + param_1[7] >> (uVar10 & 0xff));
            }
          } while( true );
        }
        if (uVar11 != 0x69434350) {
          if (uVar11 != 0x49444154) {
            return;
          }
          goto LAB_00012d9c;
        }
      }
      else if (uVar11 != 0x7a545874) {
        return;
      }
      if (param_1[0x7c] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("chunk != NULL && file->idat == NULL","contrib/tools/pngfix.c",0x688,
                      "process_zTXt_iCCP");
      }
      uVar17 = piVar18[0xd];
      iVar9 = *piVar18;
      *(undefined4 *)(iVar9 + 0x1e0) = 8;
      FUN_00012928(iVar9,piVar18 + 10);
      uVar11 = uVar17;
      do {
        iVar9 = uVar17 - uVar11;
        if (uVar11 < 9) {
          if ((int)((uint)**(byte **)*piVar18 << 0x1f) < 0) {
            FUN_000123ec((undefined4 *)*piVar18 + 1,piVar18[0xe],"too short");
          }
          goto LAB_00012f82;
        }
        uVar11 = uVar11 - 1;
        iVar4 = FUN_00012494(param_1);
      } while (iVar4 != 0);
      FUN_00012494(param_1);
      iVar9 = FUN_0001294c(param_1,iVar9 + 2);
joined_r0x000134ac:
      if (iVar9 != 0) {
        return;
      }
    }
LAB_00012f82:
    uVar12 = param_1[0x7b];
    param_1[0x7b] = 0;
    FUN_00011874(uVar12,0x4c);
    FUN_00012928(param_1,param_1 + 0x72);
  }
  else {
LAB_00012d4e:
    if (uVar11 != 0x49444154) goto LAB_00012ee8;
    if (param_1[0x7c] == 0) {
      (*(code *)param_1[0x7e])(param_1,1);
    }
    else {
      iVar9 = param_1[0x7b];
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("file->chunk != NULL","contrib/tools/pngfix.c",0xb27,"process_chunk");
      }
      if (*(int *)(iVar9 + 0x38) != 0x49444154) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("file->chunk->chunk_type == png_IDAT","contrib/tools/pngfix.c",0xb28,
                      "process_chunk");
      }
      *(undefined4 *)(iVar9 + 0x34) = param_1[0x75];
    }
    param_1[0x75] = param_3;
    param_1[0x76] = param_4;
    FUN_00012444(param_1,param_1 + 0x72);
    piVar18 = (int *)param_1[0x7b];
    piVar18[0x10] = 0;
    piVar18[0x11] = 0;
LAB_00012d9c:
    iVar9 = param_1[0x7c];
    if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("file->idat != NULL && file->chunk != NULL","contrib/tools/pngfix.c",0x786,
                    "process_IDAT");
    }
    puVar16 = *(undefined4 **)(iVar9 + 0xc);
    uVar11 = puVar16[2];
    if (uVar11 == puVar16[1]) {
      puVar15 = (undefined4 *)*puVar16;
      if (puVar15 == (undefined4 *)0x0) {
        if (uVar11 < uVar11 << 1) {
          uVar11 = uVar11 << 1;
        }
        puVar15 = malloc((uVar11 + 3) * 4);
        FUN_00011874(puVar15,0x4c);
        if (puVar15 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00011ce4(param_1,5,"out of memory");
        }
        iVar9 = param_1[0x7c];
        puVar15[1] = uVar11;
        *puVar15 = 0;
        piVar18 = (int *)param_1[0x7b];
        *puVar16 = puVar15;
      }
      uVar11 = 0;
      puVar15[2] = 0;
      *(undefined4 **)(iVar9 + 0xc) = puVar15;
      iVar9 = 1;
    }
    else {
      iVar9 = uVar11 + 1;
      puVar15 = puVar16;
    }
    iVar6 = param_1[0x76];
    iVar4 = piVar18[0xd];
    puVar15[2] = iVar9;
    puVar15[uVar11 + 3] = iVar4;
    if (iVar6 != 0x49444154) {
      iVar9 = *piVar18;
      *(undefined4 *)(iVar9 + 0x1e0) = 8;
      FUN_00012928(iVar9,piVar18 + 10);
      iVar9 = FUN_0001294c(param_1,0);
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00011ce4(param_1,3,"could not uncompress IDAT");
      }
      piVar18 = (int *)param_1[0x7b];
      iVar9 = param_1[0xc];
      if (iVar9 < piVar18[5]) {
LAB_000131c2:
        if ((int)((uint)*(byte *)*param_1 << 0x1f) < 0) {
          FUN_000123ec(param_1 + 1,0x49444154,"extra uncompressed data");
          piVar18 = (int *)param_1[0x7b];
        }
LAB_000131cc:
        iVar9 = *piVar18;
        *(undefined4 *)(iVar9 + 0x1e0) = 8;
        FUN_00012928(iVar9,piVar18 + 10);
        iVar9 = param_1[0x7c];
        uVar12 = *(undefined4 *)(*(int *)(iVar9 + 8) + 0xc);
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 8);
        *(undefined4 *)(iVar9 + 0x14) = 0;
        *(undefined4 *)(iVar9 + 0x18) = 0;
        *(undefined4 *)(iVar9 + 0x1c) = uVar12;
        uVar12 = FUN_00011fe8(iVar9,1);
        *(undefined4 *)(param_1[0x7b] + 0x34) = uVar12;
        param_1[0x7a] = 2;
        return;
      }
      if (iVar9 <= piVar18[5]) {
        puVar5 = (ushort *)(iVar9 * 2 + 0x26 + (int)param_1);
        puVar8 = (ushort *)(iVar9 * 2 + 8 + (int)piVar18);
        do {
          if (iVar9 < 1) goto LAB_000131cc;
          puVar5 = puVar5 + -1;
          puVar8 = puVar8 + -1;
          if (*puVar5 < *puVar8) goto LAB_000131c2;
          iVar9 = iVar9 + -1;
        } while (*puVar5 <= *puVar8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00011ce4(param_1,2,"IDAT: uncompressed data too small");
    }
    if (param_4 != 0x49444154) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("next_type == png_IDAT","contrib/tools/pngfix.c",0xb6f,"process_chunk");
    }
  }
LAB_00012e80:
  FUN_00013614(param_1);
  return;
}
