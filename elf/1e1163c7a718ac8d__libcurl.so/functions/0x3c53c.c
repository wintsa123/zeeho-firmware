// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、strlen、__errno_location、strtol、FUN_0005063c，使用字符串 "Mon"，并访问全局量 LAB_0003c77a，根据条件分支处理。
// 名称：FUN_0003c53c
// 地址：0x3c53c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c53c(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  byte *pbVar6;
  undefined *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *__nptr;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  undefined **ppuVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  uint local_64;
  uint local_60;
  uint local_54;
  uint local_4c;
  uint local_48;
  byte *local_2c [2];

  uVar8 = (uint)*param_1;
  if (uVar8 != 0) {
    uVar16 = 0xffffffff;
    iVar13 = 0;
    uVar14 = 0xffffffff;
    uVar12 = 0xffffffff;
    bVar20 = false;
    local_54 = 0xffffffff;
    local_48 = 0xffffffff;
    local_60 = 0xffffffff;
    local_4c = 0xffffffff;
    local_64 = 0xffffffff;
    __nptr = param_1;
    do {
      while( true ) {
        uVar2 = uVar8 - 0x30;
        uVar10 = uVar8 - 0x61;
        uVar5 = uVar2 & 0xff;
        bVar21 = 0x18 < uVar10;
        bVar19 = uVar10 == 0x19;
        if (0x19 < uVar10) {
          bVar21 = 8 < uVar5;
          bVar19 = uVar5 == 9;
        }
        if (bVar21 && !bVar19) break;
        if ((uVar8 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_0003c77a:
          if ((*__nptr & 0xffffffdf) - 0x41 < 0x1a) {
            uVar8 = 0;
            pbVar9 = __nptr;
            while( true ) {
              pbVar9 = pbVar9 + 1;
              uVar8 = uVar8 + 1;
              if (0x19 < (*pbVar9 & 0xffffffdf) - 0x41) break;
              if (uVar8 == 0xc) {
                return 0xffffffff;
              }
            }
            if (uVar8 == 0xc) {
              return 0xffffffff;
            }
            if (local_54 == 0xffffffff) {
              if (uVar8 < 4) {
                if (uVar8 != 3) {
                  if (uVar14 != 0xffffffff) goto LAB_0003ca24;
                  if (local_64 != 0xffffffff) {
                    return 0xffffffff;
                  }
                  local_54 = 0xffffffff;
                  goto LAB_0003c7c6;
                }
                pcVar15 = "Mon";
                ppuVar18 = (undefined **)&DAT_00074860;
                sVar4 = 3;
              }
              else {
                sVar4 = 6;
                pcVar15 = "Monday";
                ppuVar18 = &PTR_s_Monday_00074844;
              }
              uVar2 = 0;
              while( true ) {
                if ((sVar4 == uVar8) && (iVar11 = curl_strnequal(__nptr,pcVar15,uVar8), iVar11 != 0)
                   ) {
                  local_54 = uVar2;
                  goto LAB_0003c868;
                }
                uVar2 = uVar2 + 1;
                if (uVar2 == 7) break;
                ppuVar18 = ppuVar18 + 1;
                pcVar15 = *ppuVar18;
                sVar4 = strlen(pcVar15);
              }
            }
            if ((uVar14 != 0xffffffff) || (uVar8 != 3)) {
              if (local_64 != 0xffffffff) {
                return 0xffffffff;
              }
              if (4 < uVar8) {
                return 0xffffffff;
              }
LAB_0003c7c6:
              local_64 = uVar14;
              goto LAB_0003c82e;
            }
            uVar14 = 0;
            puVar7 = &DAT_0005d438;
            ppuVar18 = &PTR_DAT_00074880;
            while (iVar11 = curl_strnequal(__nptr,puVar7,3), iVar11 == 0) {
              uVar14 = uVar14 + 1;
              if (uVar14 == 0xc) goto LAB_0003c826;
              puVar7 = *ppuVar18;
              ppuVar18 = ppuVar18 + 1;
            }
          }
          else {
            if (local_54 == 0xffffffff) {
              if (uVar14 != 0xffffffff) {
                uVar8 = 0;
LAB_0003ca24:
                if (local_64 != 0xffffffff) {
                  return 0xffffffff;
                }
                local_54 = local_64;
                goto LAB_0003c7c6;
              }
              if (local_64 != 0xffffffff) {
                return 0xffffffff;
              }
              uVar8 = 0;
              local_54 = local_64;
            }
            else if (uVar14 == 0xffffffff) {
              uVar8 = 0;
LAB_0003c826:
              if (local_64 != 0xffffffff) {
                return 0xffffffff;
              }
            }
            else {
              if (local_64 != 0xffffffff) {
                return 0xffffffff;
              }
              uVar8 = 0;
              local_64 = uVar14;
            }
LAB_0003c82e:
            pcVar15 = "GMT";
            while ((sVar4 = strlen(pcVar15), sVar4 != uVar8 ||
                   (iVar11 = curl_strnequal(__nptr,pcVar15,uVar8), iVar11 == 0))) {
              pcVar15 = pcVar15 + 0xc;
              if (pcVar15 == "") {
                return 0xffffffff;
              }
            }
            uVar14 = local_64;
            local_64 = *(int *)(pcVar15 + 8) * 0x3c;
          }
LAB_0003c868:
          __nptr = __nptr + uVar8;
          bVar1 = *__nptr;
        }
        else {
          if (uVar5 < 10) {
            if (local_60 == 0xffffffff) {
              uVar8 = (uint)__nptr[1];
              if ((uVar8 - 0x30 & 0xff) < 10) {
                uVar2 = uVar2 * 10 + (uVar8 - 0x30);
                if (0x17 < (int)uVar2) goto LAB_0003c5d2;
                pbVar9 = __nptr + 2;
                uVar8 = (uint)__nptr[2];
              }
              else {
                pbVar9 = __nptr + 1;
              }
              if ((uVar8 == 0x3a) && (uVar8 = pbVar9[1] - 0x30, (uVar8 & 0xff) < 10)) {
                uVar5 = (uint)pbVar9[2];
                if ((uVar5 - 0x30 & 0xff) < 10) {
                  uVar8 = uVar8 * 10 + (uVar5 - 0x30);
                  if (0x3b < (int)uVar8) goto LAB_0003c5d2;
                  pbVar6 = pbVar9 + 3;
                  uVar5 = (uint)pbVar9[3];
                }
                else {
                  pbVar6 = pbVar9 + 2;
                }
                if ((uVar5 == 0x3a) && (uVar5 = pbVar6[1] - 0x30, (uVar5 & 0xff) < 10)) {
                  if ((pbVar6[2] - 0x30 & 0xff) < 10) {
                    uVar5 = uVar5 * 10 + (pbVar6[2] - 0x30);
                    if (0x3c < (int)uVar5) goto LAB_0003c5d2;
                    pbVar6 = pbVar6 + 3;
                    local_60 = uVar5;
                  }
                  else {
                    pbVar6 = pbVar6 + 2;
                    local_60 = uVar5;
                  }
                }
                else {
                  local_60 = 0;
                }
                __nptr = pbVar6;
                local_4c = uVar8;
                local_48 = uVar2;
                goto LAB_0003c68c;
              }
            }
LAB_0003c5d2:
            piVar3 = __errno_location();
            iVar17 = *piVar3;
            *piVar3 = 0;
            strtol((char *)__nptr,(char **)local_2c,10);
            iVar11 = *piVar3;
            if (iVar17 != iVar11) {
              *piVar3 = iVar17;
            }
            if (iVar11 != 0) {
              return 0xffffffff;
            }
            uVar8 = FUN_0005063c();
            if ((local_64 == 0xffffffff) &&
               ((int)uVar8 < 0x579 && ((int)local_2c[0] - (int)__nptr == 4 && param_1 < __nptr))) {
              pbVar9 = __nptr + -1;
              if ((*pbVar9 - 0x2b & 0xfd) == 0) {
                iVar11 = ((int)uVar8 / 100) * -0x28 + uVar8;
                local_64 = iVar11 * 0x3c;
                __nptr = local_2c[0];
                if (*pbVar9 == 0x2b) {
                  local_64 = iVar11 * -0x3c;
                }
                goto LAB_0003c68c;
              }
LAB_0003c60e:
              if (!bVar20) {
                if (uVar16 != 0xffffffff) {
                  return 0xffffffff;
                }
                if (uVar8 - 1 < 0x1f) {
                  bVar20 = true;
                  __nptr = local_2c[0];
                  uVar16 = uVar8;
                  goto LAB_0003c68c;
                }
              }
            }
            else {
              if (((int)local_2c[0] - (int)__nptr != 8) || ((uVar14 & uVar12) != 0xffffffff))
              goto LAB_0003c60e;
              if (uVar16 == 0xffffffff) {
                uVar12 = (int)uVar8 / 10000;
                uVar16 = (int)uVar8 % 100;
                uVar14 = ((int)uVar8 % 10000) / 100 - 1;
                __nptr = local_2c[0];
                goto LAB_0003c68c;
              }
              if (!bVar20) {
                return 0xffffffff;
              }
            }
            if (uVar12 != 0xffffffff) {
              return 0xffffffff;
            }
            if ((int)uVar8 < 100) {
              if ((int)uVar8 < 0x47) {
                uVar8 = uVar8 + 2000;
              }
              else {
                uVar8 = uVar8 + 0x76c;
              }
            }
            bVar20 = uVar16 != 0xffffffff;
            __nptr = local_2c[0];
            uVar12 = uVar8;
          }
LAB_0003c68c:
          bVar1 = *__nptr;
        }
        uVar8 = (uint)bVar1;
        iVar13 = iVar13 + 1;
        if (uVar8 == 0 || iVar13 == 6) goto LAB_0003c69c;
      }
      if (uVar8 - 0x41 < 0x1a) goto LAB_0003c77a;
      __nptr = __nptr + 1;
      uVar8 = (uint)*__nptr;
    } while (uVar8 != 0);
LAB_0003c69c:
    if (local_60 == 0xffffffff) {
      local_60 = 0;
      local_4c = 0;
      local_48 = 0;
    }
    if (uVar12 != 0xffffffff && (uVar14 != 0xffffffff && uVar16 != 0xffffffff)) {
      if (0x7f5 < (int)uVar12) {
LAB_0003c8fa:
        *param_2 = 0x7fffffff;
        return 1;
      }
      if ((int)uVar12 < 0x76f) {
        *param_2 = -0x80000000;
        return 2;
      }
      bVar19 = SBORROW4(uVar14,0xb);
      iVar13 = uVar14 - 0xb;
      bVar20 = uVar14 == 0xb;
      if ((int)uVar14 < 0xc) {
        bVar19 = SBORROW4(uVar16,0x1f);
        iVar13 = uVar16 - 0x1f;
        bVar20 = uVar16 == 0x1f;
      }
      if (bVar20 || iVar13 < 0 != bVar19) {
        uVar8 = uVar12;
        if ((int)uVar14 < 2) {
          uVar8 = uVar12 - 1;
        }
        iVar13 = ((((uVar12 - 0x7b2) * 0x16d + (((int)uVar8 >> 2) - (int)uVar8 / 100) + uVar8 / 400
                    + *(int *)(&DAT_0005d7f8 + uVar14 * 4) + uVar16) * 0x18 + -0x2cd0 + local_48) *
                  0x3c + local_4c) * 0x3c + local_60;
        if (local_64 != 0xffffffff) {
          if ((int)local_64 < 1) {
            iVar13 = iVar13 + local_64;
          }
          else {
            if ((int)(0x7fffffff - local_64) < iVar13) goto LAB_0003c8fa;
            iVar13 = iVar13 + local_64;
          }
        }
        *param_2 = iVar13;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
