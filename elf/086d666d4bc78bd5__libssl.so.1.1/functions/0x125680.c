// 功能：功能未能确认；可见对 strncmp、EVP_CIPHER_CTX_cipher 的调用。
// rea decompile_all
// name: FUN_00125680
// address: 0x125680
// body: available
// range: 0x125680-0x126283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00125680(uint *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  EVP_MD *pEVar13;
  EVP_CIPHER *pEVar14;
  undefined8 uVar15;
  int *piVar16;
  byte *pbVar17;
  ulong uVar18;
  undefined8 uVar19;
  uint *puVar20;
  undefined8 extraout_x10;
  char *__s1;
  uint *puVar21;
  ulong uVar22;
  uint *puVar23;
  ulong uVar24;
  uint local_ac;
  undefined1 auStack_a8 [8];
  byte *local_a0;
  long local_98;
  byte *local_90;
  long local_88;
  undefined1 auStack_80 [64];
  uint local_40 [16];
  
  puVar21 = param_1 + 0x358;
  uVar24 = *(ulong *)(param_1 + 0x182);
  lVar9 = *(long *)(param_1 + 0x144);
  if (uVar24 == 0) {
    uVar24 = 1;
  }
  uVar22 = 0;
  puVar23 = puVar21;
  do {
    puVar20 = puVar23;
    if ((param_1[0x209] != 0xf1) || (*(ulong *)(param_1 + 0x5da) < 5)) {
      uVar10 = FUN_0012253c(param_1,5,*(undefined8 *)(param_1 + 0x212),0,uVar22 == 0,auStack_a8);
      if ((int)uVar10 < 1) {
        return uVar10;
      }
      param_1[0x209] = 0xf1;
      lVar11 = *(long *)(param_1 + 0x5da);
      if (lVar11 < 0) {
        uVar10 = 0xda;
        goto LAB_00125744;
      }
      local_a0 = *(byte **)(param_1 + 0x5d8);
      local_98 = lVar11;
      local_90 = *(byte **)(param_1 + 0x5d8);
      local_88 = lVar11;
      iVar6 = FUN_00124354(&local_90,local_40);
      if ((iVar6 == 0) || (local_88 == 0)) {
        uVar10 = 0xe1;
      }
      else {
        local_88 = local_88 + -1;
        pbVar17 = local_90 + 1;
        if ((((param_1[0xe] != 0) && (param_1[0x5f0] != 0)) && ((local_40[0] >> 0xf & 1) != 0)) &&
           (*local_90 == 1)) {
          uVar18 = (ulong)local_40[0] & 0x7fff;
          *(ulong *)(puVar20 + 2) = uVar18;
          uVar15 = 0x16;
          *puVar20 = 2;
          puVar20[1] = 0x16;
          if (uVar18 <= *(long *)(param_1 + 0x212) - 2U) {
            local_90 = pbVar17;
            if (8 < uVar18) goto LAB_00125acc;
            uVar10 = 0x101;
            goto LAB_00125920;
          }
          uVar10 = 0xfb;
          uVar19 = 0xc6;
          local_90 = pbVar17;
          goto LAB_00125908;
        }
        local_90 = pbVar17;
        if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
          (**(code **)(param_1 + 0x2e))
                    (0,0,0x100,extraout_x10,5,param_1,*(undefined8 *)(param_1 + 0x30));
        }
        if (local_98 != 0) {
          local_98 = local_98 + -1;
          uVar7 = (uint)*local_a0;
          local_a0 = local_a0 + 1;
          iVar6 = FUN_00124354(&local_a0,&local_ac);
          if ((iVar6 != 0) && (iVar6 = FUN_00124354(&local_a0,local_40), iVar6 != 0)) {
            *puVar20 = local_ac;
            puVar20[1] = uVar7;
            uVar3 = param_1[0x17c];
            *(ulong *)(puVar20 + 2) = (ulong)local_40[0];
            if ((uVar3 == 0) &&
               (((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) != 0 ||
                  (iVar6 = **(int **)(param_1 + 2), iVar6 < 0x304)) || (iVar6 == 0x10000)) &&
                ((param_1[0x138] != 1 && (local_ac != *param_1)))))) {
              if ((((local_ac ^ *param_1) & 0xff00) == 0) &&
                 ((*(long *)(param_1 + 0x11a) == 0 && (*(long *)(param_1 + 0x120) == 0)))) {
                if (uVar7 == 0x15) {
                  uVar10 = 299;
LAB_001259a4:
                  uVar19 = 0x10b;
                  goto LAB_00125894;
                }
                *param_1 = local_ac & 0xffff;
              }
              uVar10 = 0x134;
            }
            else {
              if (local_ac >> 8 == 3) {
                if (((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0)
                     && (iVar6 = **(int **)(param_1 + 2), 0x303 < iVar6)) && (iVar6 != 0x10000)) &&
                   (*(long *)(param_1 + 0x10e) != 0)) {
                  if (uVar7 != 0x17) {
                    if (uVar7 == 0x14) {
                      if ((*(long *)(*(long *)(param_1 + 0x2a) + 0x198) != 0) &&
                         (*(long *)(*(long *)(param_1 + 0x2a) + 0x220) != 0)) goto LAB_00125a8c;
                    }
                    else if ((uVar7 != 0x15) || (param_1[0x20] != 1)) {
LAB_00125a8c:
                      uVar10 = 0x15e;
                      goto LAB_00125a90;
                    }
                  }
                  if (local_ac != 0x303) {
                    uVar10 = 0x163;
                    uVar19 = 0x10b;
                    goto LAB_001258b0;
                  }
                }
                if ((ulong)local_40[0] <= *(long *)(param_1 + 0x212) - 5U) goto LAB_00125acc;
                uVar10 = 0x16b;
                uVar19 = 0xc6;
                goto LAB_00125ac0;
              }
              if (param_1[0x5f0] != 0) {
                __s1 = *(char **)(param_1 + 0x5d8);
                iVar6 = strncmp(__s1,"GET ",4);
                if (((iVar6 == 0) || (iVar6 = strncmp(__s1,"POST ",5), iVar6 == 0)) ||
                   ((iVar6 = strncmp(__s1,"HEAD ",5), iVar6 == 0 ||
                    (iVar6 = strncmp(__s1,"PUT ",4), iVar6 == 0)))) {
                  uVar10 = 0x142;
                  uVar19 = 0x9c;
                }
                else {
                  iVar6 = strncmp(__s1,"CONNE",5);
                  if (iVar6 != 0) {
                    uVar10 = 0x14c;
                    goto LAB_001259a4;
                  }
                  uVar10 = 0x146;
                  uVar19 = 0x9b;
                }
LAB_00125894:
                uVar15 = 0xffffffff;
                goto LAB_00125908;
              }
              uVar10 = 0x151;
            }
            uVar19 = 0x10b;
            uVar15 = 0x46;
            goto LAB_00125908;
          }
        }
        uVar10 = 0x10f;
      }
      uVar19 = 0x44;
      goto LAB_001258b0;
    }
LAB_00125acc:
    uVar18 = *(ulong *)(puVar20 + 2);
    if ((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0) &&
        (iVar6 = **(int **)(param_1 + 2), 0x303 < iVar6)) && (iVar6 != 0x10000)) {
      if (0x4100 < uVar18) {
        uVar10 = 0x176;
        goto LAB_00125b04;
      }
    }
    else {
      uVar2 = 0x4140;
      if (*(long *)(param_1 + 0x118) != 0) {
        uVar2 = 0x4540;
      }
      if (uVar2 < uVar18) {
        uVar10 = 0x187;
LAB_00125b04:
        uVar19 = 0x96;
        goto LAB_00125ac0;
      }
    }
    if (*puVar20 == 2) {
      uVar18 = uVar18 - 3;
    }
    if ((uVar18 != 0) &&
       (uVar10 = FUN_0012253c(param_1,uVar18,uVar18,1,0,auStack_a8), (int)uVar10 < 1)) {
      return uVar10;
    }
    param_1[0x209] = 0xf0;
    lVar12 = *(long *)(param_1 + 0x5d8);
    uVar22 = uVar22 + 1;
    puVar20[0xe] = 0;
    lVar11 = lVar12 + 5;
    if (*puVar20 == 2) {
      lVar11 = lVar12 + 2;
    }
    *(long *)(puVar20 + 8) = lVar11;
    *(long *)(puVar20 + 10) = lVar11;
    *(undefined8 *)(puVar20 + 4) = *(undefined8 *)(puVar20 + 2);
    param_1[0x5da] = 0;
    param_1[0x5db] = 0;
    param_1[0x5f0] = 0;
    if ((uVar24 <= uVar22) || (puVar20[1] != 0x17)) break;
    if (((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 0x60) & 1) == 0) ||
       (*(EVP_CIPHER_CTX **)(param_1 + 0x10e) == (EVP_CIPHER_CTX *)0x0)) goto LAB_00125d14;
    pEVar14 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x10e));
    uVar18 = EVP_CIPHER_flags(pEVar14);
    if ((((((uint)uVar18 >> 0x17 & 1) == 0) || (lVar11 = *(long *)(param_1 + 0x20e), lVar11 == 0))
        || (*(ulong *)(param_1 + 0x216) < 5)) ||
       ((*(char *)(lVar11 + *(long *)(param_1 + 0x214)) != '\x17' ||
        (uVar5 = *(ushort *)(lVar11 + *(long *)(param_1 + 0x214) + 3), puVar23 = puVar20 + 0x14,
        *(ulong *)(param_1 + 0x216) < (ulong)((uint)(uVar5 >> 8) | (uVar5 & 0xff00ff) << 8) + 5))))
    break;
  } while( true );
  if ((((uVar22 == 1) && (puVar20[1] == 0x14)) &&
      (((((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0 &&
         (iVar6 = **(int **)(param_1 + 2), 0x303 < iVar6)) && (iVar6 != 0x10000)) ||
       (param_1[0x138] != 0)))) &&
     ((*(long *)(*(long *)(param_1 + 0x2a) + 0x198) == 0 ||
      (*(long *)(*(long *)(param_1 + 0x2a) + 0x220) == 0)))) {
    if ((*(long *)(puVar20 + 2) != 1) || (**(char **)(puVar20 + 8) != '\x01')) {
      uVar10 = 0x1d9;
      uVar19 = 0x104;
      uVar15 = 0x2f;
      goto LAB_00125908;
    }
    puVar20[1] = 0x16;
    lVar9 = *(long *)(param_1 + 0x5e2);
    *(ulong *)(param_1 + 0x5e2) = lVar9 + 1U;
    if (lVar9 + 1U < 0x21) {
      puVar20[0xe] = 1;
      param_1[0x20a] = 1;
      param_1[0x20b] = 0;
      return 1;
    }
    uVar10 = 0x1e5;
    uVar19 = 0x106;
LAB_00125cfc:
    uVar15 = 10;
  }
  else {
LAB_00125d14:
    if ((((uint)**(undefined8 **)(param_1 + 0x2a) >> 8 & 1) != 0) &&
       (*(EVP_MD_CTX **)(param_1 + 0x114) != (EVP_MD_CTX *)0x0)) {
      pEVar13 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x114));
      uVar7 = EVP_MD_size(pEVar13);
      if (uVar7 < 0x41) {
        uVar24 = (ulong)(int)uVar7;
        puVar23 = puVar21;
        do {
          if (*(ulong *)(puVar23 + 2) < uVar24) {
            uVar10 = 0x201;
            goto LAB_00125920;
          }
          lVar12 = *(long *)(puVar23 + 8);
          lVar11 = *(ulong *)(puVar23 + 2) - uVar24;
          *(long *)(puVar23 + 2) = lVar11;
          iVar6 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 8))
                            (param_1,puVar23,auStack_80,0);
          if ((iVar6 == 0) ||
             (iVar6 = CRYPTO_memcmp(auStack_80,(void *)(lVar12 + lVar11),uVar24), iVar6 != 0)) {
            uVar10 = 0x209;
            goto LAB_00125db4;
          }
          puVar23 = puVar23 + 0x14;
        } while (puVar21 + uVar22 * 0x14 != puVar23);
        goto LAB_00125dec;
      }
      uVar10 = 0x1f8;
      uVar19 = 6;
LAB_00125d48:
      uVar15 = 0x50;
      goto LAB_00125908;
    }
LAB_00125dec:
    uVar10 = *(undefined8 *)(param_1 + 0x35a);
    iVar6 = (*(code *)**(undefined8 **)(*(long *)(param_1 + 2) + 0xc0))(param_1,puVar21,uVar22,0);
    if (iVar6 == 0) {
      iVar6 = FUN_00143e0c(param_1);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      if ((uVar22 == 1) && (iVar6 = FUN_00143e44(param_1), iVar6 != 0)) {
        uVar10 = *(undefined8 *)(param_1 + 0x35a);
        goto LAB_00125e50;
      }
      uVar10 = 0x233;
      uVar19 = 0x81;
      uVar15 = 0x15;
      goto LAB_00125908;
    }
    if ((((lVar9 != 0) && (*(long *)(param_1 + 0x10e) != 0)) &&
        (((uint)**(undefined8 **)(param_1 + 0x2a) >> 8 & 1) == 0)) &&
       (pEVar13 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x114)), pEVar13 != (EVP_MD *)0x0)) {
      pEVar13 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x114));
      iVar8 = EVP_MD_size(pEVar13);
      uVar24 = (ulong)iVar8;
      if (0x40 < uVar24) {
        uVar10 = 0x24b;
LAB_00125744:
        uVar19 = 0x44;
        goto LAB_00125d48;
      }
      puVar23 = puVar21;
      do {
        if (*(ulong *)(puVar23 + 4) < uVar24) {
LAB_00125f1c:
          uVar10 = 0x25c;
LAB_00125920:
          uVar19 = 0xa0;
LAB_001258b0:
          uVar15 = 0x32;
          goto LAB_00125908;
        }
        pEVar14 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x10e));
        uVar18 = EVP_CIPHER_flags(pEVar14);
        if (((uVar18 & 0xf0007) == 2) && (*(ulong *)(puVar23 + 4) < uVar24 + 1)) goto LAB_00125f1c;
        pEVar14 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x10e));
        uVar18 = EVP_CIPHER_flags(pEVar14);
        if ((uVar18 & 0xf0007) == 2) {
          iVar8 = FUN_0012552c(local_40,puVar23,uVar24);
          if (iVar8 == 0) {
            uVar10 = 0x26a;
            goto LAB_00125744;
          }
          *(ulong *)(puVar23 + 2) = *(long *)(puVar23 + 2) - uVar24;
          puVar20 = local_40;
        }
        else {
          lVar9 = *(long *)(puVar23 + 2);
          *(ulong *)(puVar23 + 2) = lVar9 - uVar24;
          puVar20 = (uint *)(*(long *)(puVar23 + 8) + (lVar9 - uVar24));
        }
        iVar8 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 8))
                          (param_1,puVar23,auStack_80,0);
        if ((iVar8 == 0 || puVar20 == (uint *)0x0) ||
           (iVar8 = CRYPTO_memcmp(auStack_80,puVar20,uVar24), iVar8 != 0)) {
          iVar6 = -1;
        }
        puVar1 = (ulong *)(puVar23 + 2);
        puVar23 = puVar23 + 0x14;
        if (uVar24 + 0x4400 < *puVar1) {
          iVar6 = -1;
        }
      } while (puVar21 + uVar22 * 0x14 != puVar23);
    }
    if (iVar6 < 0) {
      iVar6 = FUN_00143e0c(param_1);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      if ((uVar22 == 1) && (iVar6 = FUN_00143e44(param_1), iVar6 != 0)) {
LAB_00125e50:
        iVar6 = FUN_00124430(param_1,uVar10,0x68,0);
        if (iVar6 == 0) {
          return 0xffffffff;
        }
        param_1[0x35a] = 0;
        param_1[0x35b] = 0;
        param_1[0x366] = 1;
        param_1[0x20a] = 1;
        param_1[0x20b] = 0;
        FUN_001223b0(param_1 + 0x206);
        return 1;
      }
      uVar10 = 0x2a5;
LAB_00125db4:
      uVar19 = 0x119;
      uVar15 = 0x14;
      goto LAB_00125908;
    }
    puVar23 = puVar21 + uVar22 * 0x14;
LAB_00126060:
    if (*(long *)(param_1 + 0x118) != 0) {
      if (0x4400 < *(ulong *)(puVar21 + 2)) {
        uVar10 = 0x2b0;
        uVar19 = 0x8c;
        goto LAB_00125ac0;
      }
      iVar6 = FUN_00124514(param_1,puVar21);
      if (iVar6 == 0) {
        uVar10 = 0x2b5;
        uVar19 = 0x6b;
        uVar15 = 0x1e;
        goto LAB_00125908;
      }
    }
    piVar16 = *(int **)(param_1 + 2);
    uVar24 = *(ulong *)(puVar21 + 2);
    if ((*(uint *)(*(long *)(piVar16 + 0x30) + 0x60) >> 3 & 1) == 0) {
      if ((((0x303 < *piVar16) && (*piVar16 != 0x10000)) && (*(long *)(param_1 + 0x10e) != 0)) &&
         (puVar21[1] != 0x15)) {
        if ((uVar24 == 0) || (puVar21[1] != 0x17)) {
          uVar10 = 0x2c2;
LAB_00125a90:
          uVar19 = 0x1bb;
          goto LAB_00125cfc;
        }
        lVar9 = *(long *)(puVar21 + 8);
        do {
          uVar24 = uVar24 - 1;
          if (uVar24 == 0) break;
        } while (*(char *)(lVar9 + uVar24) == '\0');
        *(ulong *)(puVar21 + 2) = uVar24;
        bVar4 = *(byte *)(lVar9 + uVar24);
        puVar21[1] = (uint)bVar4;
        if (2 < (bVar4 - 0x15 & 0xff)) {
          uVar10 = 0x2d1;
          goto LAB_00125a90;
        }
        if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
          (**(code **)(param_1 + 0x2e))
                    (0,*param_1,0x101,lVar9 + uVar24,1,param_1,*(undefined8 *)(param_1 + 0x30));
        }
        piVar16 = *(int **)(param_1 + 2);
        uVar24 = *(ulong *)(puVar21 + 2);
        if ((*(uint *)(*(long *)(piVar16 + 0x30) + 0x60) >> 3 & 1) != 0) goto LAB_001261bc;
      }
      if (((0x303 < *piVar16) && (*piVar16 != 0x10000)) &&
         ((puVar21[1] - 0x15 < 2 && (uVar24 == 0)))) {
        uVar10 = 0x2e2;
        uVar19 = 0x10f;
        goto LAB_00125cfc;
      }
    }
LAB_001261bc:
    if (uVar24 < 0x4001) {
      if (((*(long *)(param_1 + 0x144) != 0) &&
          (uVar7 = *(byte *)(*(long *)(param_1 + 0x144) + 0x288) - 1, (uVar7 & 0xff) < 4)) &&
         ((uint)(0x200 << (ulong)(uVar7 & 0x1f)) < uVar24)) {
        uVar10 = 0x2f0;
        goto LAB_001261c8;
      }
      puVar21[6] = 0;
      puVar21[7] = 0;
      if (uVar24 == 0) {
        lVar9 = *(long *)(param_1 + 0x5e2);
        *(ulong *)(param_1 + 0x5e2) = lVar9 + 1U;
        if (0x20 < lVar9 + 1U) {
          uVar10 = 0x303;
          uVar19 = 0x12a;
          goto LAB_00125cfc;
        }
      }
      else {
        param_1[0x5e2] = 0;
        param_1[0x5e3] = 0;
      }
      puVar21 = puVar21 + 0x14;
      if (puVar23 == puVar21) {
        if (((param_1[0x21] == 0xb) && (param_1[0x359] == 0x17)) &&
           (iVar6 = FUN_00124430(param_1,*(undefined8 *)(param_1 + 0x35a),0,0), iVar6 == 0)) {
          return 0xffffffff;
        }
        *(ulong *)(param_1 + 0x20a) = uVar22;
        return 1;
      }
      goto LAB_00126060;
    }
    uVar10 = 0x2e8;
LAB_001261c8:
    uVar19 = 0x92;
LAB_00125ac0:
    uVar15 = 0x16;
  }
LAB_00125908:
  FUN_0014345c(param_1,uVar15,0x8f,uVar19,"ssl/record/ssl3_record.c",uVar10);
  return 0xffffffff;
}

