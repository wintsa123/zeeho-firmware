// 功能：功能未能确认；可见对 strncmp、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001fc5e4
// address: 0x1fc5e4
// body: available
// range: 0x1fc5e4-0x1fc5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_001fc5e4(long param_1,undefined8 *param_2,undefined8 *param_3,char *param_4,
                     long param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  EVP_PKEY_ASN1_METHOD *pEVar11;
  ulong uVar12;
  long *ptr;
  int *piVar13;
  long *plVar14;
  long *plVar15;
  undefined *puVar16;
  _STACK *st;
  _STACK *p_Var17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uStack_38;
  ulong uStack_30;
  int iStack_1c;
  long *plStack_18;
  long *plStack_10;
  ENGINE *pEStack_8;
  
  plStack_18 = (long *)0x0;
  plStack_10 = (long *)0x0;
  if ((param_4 == (char *)0x0 || param_3 == (undefined8 *)0x0) || param_2 == (undefined8 *)0x0) {
    return (_STACK *)0x0;
  }
  iVar7 = strncmp(param_4,"SUITEB128ONLY",0xd);
  uVar5 = *(uint *)(param_5 + 0x6c);
  if (iVar7 == 0) {
    lVar10 = *(long *)(param_1 + 200);
    *(uint *)(param_5 + 0x6c) = uVar5 & 0xfffcffff | 0x10000;
    uVar8 = *(uint *)(lVar10 + 0x70);
    if ((uVar8 >> 4 & 1) == 0) goto LAB_001fc654;
    param_4 = "ECDHE-ECDSA-AES128-GCM-SHA256";
LAB_001fc718:
    *(undefined4 *)(param_5 + 0x68) = 1;
  }
  else {
    iVar7 = strncmp(param_4,"SUITEB128C2",0xb);
    if (iVar7 == 0) {
      lVar10 = *(long *)(param_1 + 200);
      *(uint *)(param_5 + 0x6c) = uVar5 | 0x30000;
      uVar8 = *(uint *)(lVar10 + 0x70);
joined_r0x001fc700:
      if ((uVar8 >> 4 & 1) == 0) {
LAB_001fc654:
        if ((uVar8 >> 3 & 1) == 0) {
          iVar9 = 0x5a3;
          iVar7 = 0x17b;
        }
        else {
          iVar9 = 0x5a0;
          iVar7 = 0x183;
        }
        ERR_put_error(0x14,0x14b,iVar7,"ssl_ciph.c",iVar9);
        return (_STACK *)0x0;
      }
LAB_001fc710:
      param_4 = "ECDHE-ECDSA-AES256-GCM-SHA384";
      goto LAB_001fc718;
    }
    iVar7 = strncmp(param_4,"SUITEB128",9);
    if (iVar7 == 0) {
      lVar10 = *(long *)(param_1 + 200);
      *(uint *)(param_5 + 0x6c) = uVar5 | 0x30000;
      uVar8 = *(uint *)(lVar10 + 0x70);
      if ((uVar8 >> 4 & 1) == 0) goto LAB_001fc654;
      param_4 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
      goto LAB_001fc718;
    }
    iVar7 = strncmp(param_4,"SUITEB192",9);
    if (iVar7 == 0) {
      lVar10 = *(long *)(param_1 + 200);
      *(uint *)(param_5 + 0x6c) = uVar5 & 0xfffcffff | 0x20000;
      uVar8 = *(uint *)(lVar10 + 0x70);
      goto joined_r0x001fc700;
    }
    uVar5 = uVar5 & 0x30000;
    if (uVar5 != 0) {
      uVar8 = *(uint *)(*(long *)(param_1 + 200) + 0x70);
      if ((uVar8 >> 4 & 1) == 0) goto LAB_001fc654;
      if (uVar5 != 0x20000) {
        if (uVar5 == 0x30000) {
          param_4 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
        }
        else if (uVar5 == 0x10000) {
          param_4 = "ECDHE-ECDSA-AES128-GCM-SHA256";
        }
        goto LAB_001fc718;
      }
      goto LAB_001fc710;
    }
  }
  iStack_1c = 0;
  pEStack_8 = (ENGINE *)0x0;
  pEVar11 = EVP_PKEY_asn1_find_str(&pEStack_8,"gost94",-1);
  if ((pEVar11 == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (iVar7 = EVP_PKEY_asn1_get0_info
                        (&iStack_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar11),
     0 < iVar7)) {
    if (pEStack_8 != (ENGINE *)0x0) goto LAB_001fc770;
LAB_001fc774:
    bVar6 = iStack_1c != 0;
    lVar10 = 0x300;
    if (bVar6) {
      lVar10 = 0x200;
    }
    uVar24 = 800;
    if (bVar6) {
      uVar24 = 0x220;
    }
    uStack_30 = 0x120;
    if (bVar6) {
      uStack_30 = 0x20;
    }
  }
  else {
    iStack_1c = 0;
    if (pEStack_8 != (ENGINE *)0x0) {
LAB_001fc770:
      ENGINE_finish(pEStack_8);
      goto LAB_001fc774;
    }
    lVar10 = 0x300;
    uVar24 = 800;
    uStack_30 = 0x120;
  }
  iStack_1c = 0;
  pEStack_8 = (ENGINE *)0x0;
  pEVar11 = EVP_PKEY_asn1_find_str(&pEStack_8,"gost2001",-1);
  if ((pEVar11 == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (iVar7 = EVP_PKEY_asn1_get0_info
                        (&iStack_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar11),
     0 < iVar7)) {
    if (pEStack_8 != (ENGINE *)0x0) goto LAB_001fc7f0;
LAB_001fc7f4:
    uStack_38 = 0x10;
    uVar25 = 0xffffffffffffffef;
    if (iStack_1c == 0) goto LAB_001fd2e0;
  }
  else {
    iStack_1c = 0;
    if (pEStack_8 != (ENGINE *)0x0) {
LAB_001fc7f0:
      ENGINE_finish(pEStack_8);
      goto LAB_001fc7f4;
    }
LAB_001fd2e0:
    uVar25 = 0xffffffffffffffef;
    if (lVar10 == 0x300) {
      uVar25 = 0xfffffffffffffdef;
    }
    uStack_38 = 0x10;
    if (lVar10 == 0x300) {
      uStack_38 = 0x210;
    }
    uStack_30 = uVar24;
  }
  uVar24 = (ulong)(DAT_0035e800 == 0) | 2;
  if (DAT_0035e808 != 0) {
    uVar24 = (ulong)(DAT_0035e800 == 0);
  }
  uVar23 = 8;
  if (DAT_0035e810 == 0) {
    uVar23 = 0xc;
  }
  uVar18 = 0;
  if (DAT_0035e810 == 0) {
    uVar18 = 4;
  }
  if (DAT_0035e818 == 0) {
    uVar18 = uVar23;
  }
  uVar23 = 0x40;
  if (DAT_0035e820 == 0) {
    uVar23 = 0x50;
  }
  uVar12 = 0;
  if (DAT_0035e820 == 0) {
    uVar12 = 0x10;
  }
  if (DAT_0035e830 == 0) {
    uVar12 = uVar23;
  }
  uVar23 = 0x1000;
  if (DAT_0035e838 == 0) {
    uVar23 = 0x1080;
  }
  uVar2 = 0;
  if (DAT_0035e838 == 0) {
    uVar2 = 0x80;
  }
  if (DAT_0035e860 == 0) {
    uVar2 = uVar23;
  }
  uVar23 = 0;
  if (DAT_0035e868 == 0) {
    uVar23 = 0x2000;
  }
  uVar3 = 0x100;
  if (DAT_0035e868 == 0) {
    uVar3 = 0x2100;
  }
  if (DAT_0035e840 == 0) {
    uVar23 = uVar3;
  }
  uVar3 = 0x400;
  if (DAT_0035e848 == 0) {
    uVar3 = 0x600;
  }
  uVar4 = 0;
  if (DAT_0035e848 == 0) {
    uVar4 = 0x200;
  }
  if (DAT_0035e850 == 0) {
    uVar4 = uVar3;
  }
  uVar23 = uVar4 | uVar23 | uVar12 | uVar2 | uVar24 | uVar18;
  uVar24 = uVar23 | 0x800;
  if (DAT_0035e858 != 0) {
    uVar24 = uVar23;
  }
  uVar23 = (ulong)(DAT_0035e870 == 0) | 2;
  if (DAT_0035e878 != 0) {
    uVar23 = (ulong)(DAT_0035e870 == 0);
  }
  uVar18 = 0;
  if (DAT_0035e890 == 0) {
    uVar18 = 0x10;
  }
  uVar12 = 0x20;
  if (DAT_0035e890 == 0) {
    uVar12 = 0x30;
  }
  if (DAT_0035e898 == 0) {
    uVar18 = uVar12;
  }
  uVar12 = 8;
  if (DAT_0035e880 == 0) {
    uVar12 = 0xc;
  }
  uVar2 = 0;
  if (DAT_0035e880 == 0) {
    uVar2 = 4;
  }
  if ((DAT_0035e888 != 0) && (DAT_003570ec != 0)) {
    uVar12 = uVar2;
  }
  uVar12 = uVar12 | uVar23 | uVar18;
  iVar7 = (**(code **)(param_1 + 0xa8))();
  ptr = CRYPTO_malloc(iVar7 << 5,"ssl_ciph.c",0x5ea);
  if (ptr == (long *)0x0) {
    iVar7 = 0x5ec;
LAB_001fd414:
    ERR_put_error(0x14,0xa6,0x41,"ssl_ciph.c",iVar7);
    return (_STACK *)0x0;
  }
  uVar23 = 0;
  iVar9 = 0;
  if (0 < iVar7) {
    do {
      iVar1 = iVar9 + 1;
      piVar13 = (int *)(**(code **)(param_1 + 0xb0))(iVar9);
      if (((((piVar13 != (int *)0x0) && (*piVar13 != 0)) &&
           ((uStack_38 & *(ulong *)(piVar13 + 6)) == 0)) &&
          (((uStack_30 & *(ulong *)(piVar13 + 8)) == 0 && ((uVar24 & *(ulong *)(piVar13 + 10)) == 0)
           ))) && (uVar18 = -(uVar23 >> 0x1f) & 0xffffffe000000000 | uVar23 << 5,
                  (uVar12 & *(ulong *)(piVar13 + 0xc)) == 0)) {
        *(int **)((long)ptr + uVar18) = piVar13;
        uVar23 = (ulong)((int)uVar23 + 1);
        *(undefined4 *)((long)ptr + uVar18 + 8) = 0;
        *(undefined8 *)((long)ptr + uVar18 + 0x18) = 0;
        *(undefined8 *)((long)ptr + uVar18 + 0x10) = 0;
      }
      iVar9 = iVar1;
    } while (iVar7 != iVar1);
    iVar9 = (int)uVar23;
    if (iVar9 != 0) {
      uVar23 = -(uVar23 >> 0x1f) & 0xffffffe000000000 | uVar23 << 5;
      ptr[3] = 0;
      plStack_10 = (long *)((long)ptr + (uVar23 - 0x20));
      if (iVar9 != 1) {
        ptr[2] = (long)(ptr + 4);
        if (iVar9 != 2) {
          plVar15 = ptr;
          do {
            plVar15[6] = (long)(plVar15 + 8);
            plVar15[7] = (long)plVar15;
            plVar15 = plVar15 + 4;
          } while (ptr + 4 + (ulong)(iVar9 - 3) * 4 != plVar15);
        }
        plStack_10[3] = (long)ptr + (uVar23 - 0x40);
      }
      plStack_10[2] = 0;
      plStack_18 = ptr;
    }
  }
  plVar14 = plStack_18;
  plVar15 = plStack_10;
  if (plStack_18 != (long *)0x0 && plStack_10 != (long *)0x0) {
    do {
      plVar19 = (long *)plVar14[2];
      if ((((uint)*(undefined8 *)(*plVar14 + 0x18) >> 7 & 1) != 0) && ((int)plVar14[1] == 0)) {
        if (plVar14 != plVar15) {
          lVar10 = plVar14[3];
          if (plVar14 == plStack_18) {
            plStack_18 = plVar19;
          }
          plVar20 = plVar19;
          if (lVar10 != 0) {
            *(long **)(lVar10 + 0x10) = plVar19;
            plVar20 = (long *)plVar14[2];
          }
          if (plVar20 != (long *)0x0) {
            plVar20[3] = lVar10;
          }
          plVar15[2] = (long)plVar14;
          plVar14[2] = 0;
          plVar14[3] = (long)plVar15;
          plVar15 = plVar14;
        }
        *(undefined4 *)(plVar14 + 1) = 1;
      }
      bVar6 = plVar14 != plStack_10;
      plVar14 = plVar19;
    } while (plVar19 != (long *)0x0 && bVar6);
  }
  plVar14 = plStack_18;
  plVar19 = plVar15;
  if (plVar15 != (long *)0x0 && plStack_18 != (long *)0x0) {
    do {
      plVar20 = (long *)plVar19[3];
      if ((((uint)*(undefined8 *)(*plVar19 + 0x18) >> 7 & 1) != 0) && ((int)plVar19[1] != 0)) {
        if (plVar19 != plVar14) {
          lVar10 = plVar19[2];
          if (plVar19 == plVar15) {
            plVar15 = plVar20;
          }
          plVar21 = plVar20;
          if (lVar10 != 0) {
            *(long **)(lVar10 + 0x18) = plVar20;
            plVar21 = (long *)plVar19[3];
          }
          if (plVar21 != (long *)0x0) {
            plVar21[2] = lVar10;
          }
          plVar14[3] = (long)plVar19;
          plVar19[2] = (long)plVar14;
          plVar19[3] = 0;
          plVar14 = plVar19;
        }
        *(undefined4 *)(plVar19 + 1) = 0;
      }
      bVar6 = plVar19 != plStack_18;
      plVar19 = plVar20;
    } while (plVar20 != (long *)0x0 && bVar6);
  }
  plVar19 = plVar14;
  plVar20 = plVar15;
  if (plVar14 != (long *)0x0 && plVar15 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar19[2];
      if (((*(ulong *)(*plVar19 + 0x28) & 0x30c0) != 0) && ((int)plVar19[1] == 0)) {
        if (plVar19 != plVar20) {
          lVar10 = plVar19[3];
          if (plVar19 == plVar14) {
            plVar14 = plVar21;
          }
          plVar22 = plVar21;
          if (lVar10 != 0) {
            *(long **)(lVar10 + 0x10) = plVar21;
            plVar22 = (long *)plVar19[2];
          }
          if (plVar22 != (long *)0x0) {
            plVar22[3] = lVar10;
          }
          plVar20[2] = (long)plVar19;
          plVar19[2] = 0;
          plVar19[3] = (long)plVar20;
          plVar20 = plVar19;
        }
        *(undefined4 *)(plVar19 + 1) = 1;
      }
      bVar6 = plVar19 != plVar15;
      plVar19 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar19 = plVar20;
  if (plVar14 != (long *)0x0 && plVar20 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if ((int)plVar15[1] == 0) {
        if (plVar15 != plVar19) {
          lVar10 = plVar15[3];
          if (plVar15 == plVar14) {
            plVar14 = plVar21;
          }
          plVar22 = plVar21;
          if (lVar10 != 0) {
            *(long **)(lVar10 + 0x10) = plVar21;
            plVar22 = (long *)plVar15[2];
          }
          if (plVar22 != (long *)0x0) {
            plVar22[3] = lVar10;
          }
          plVar19[2] = (long)plVar15;
          plVar15[2] = 0;
          plVar15[3] = (long)plVar19;
          plVar19 = plVar15;
        }
        *(undefined4 *)(plVar15 + 1) = 1;
      }
      bVar6 = plVar15 != plVar20;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar20 = plVar19;
  if (plVar14 != (long *)0x0 && plVar19 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if (((*(ulong *)(*plVar15 + 0x30) & 1) != 0) && ((int)plVar15[1] != 0 && plVar15 != plVar20))
      {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar21;
        }
        plVar22 = plVar21;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar21;
          plVar22 = (long *)plVar15[2];
        }
        if (plVar22 != (long *)0x0) {
          plVar22[3] = lVar10;
        }
        plVar20[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plVar20;
        plVar20 = plVar15;
      }
      bVar6 = plVar15 != plVar19;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar19 = plVar20;
  if (plVar14 != (long *)0x0 && plVar20 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if ((((uint)*(undefined8 *)(*plVar15 + 0x20) >> 2 & 1) != 0) &&
         ((int)plVar15[1] != 0 && plVar15 != plVar19)) {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar21;
        }
        plVar22 = plVar21;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar21;
          plVar22 = (long *)plVar15[2];
        }
        if (plVar22 != (long *)0x0) {
          plVar22[3] = lVar10;
        }
        plVar19[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plVar19;
        plVar19 = plVar15;
      }
      bVar6 = plVar15 != plVar20;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar20 = plVar19;
  if (plVar14 != (long *)0x0 && plVar19 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if ((((uint)*(undefined8 *)(*plVar15 + 0x20) >> 4 & 1) != 0) &&
         ((int)plVar15[1] != 0 && plVar15 != plVar20)) {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar21;
        }
        plVar22 = plVar21;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar21;
          plVar22 = (long *)plVar15[2];
        }
        if (plVar22 != (long *)0x0) {
          plVar22[3] = lVar10;
        }
        plVar20[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plVar20;
        plVar20 = plVar15;
      }
      bVar6 = plVar15 != plVar19;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar19 = plVar20;
  if (plVar14 != (long *)0x0 && plVar20 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if (((*(ulong *)(*plVar15 + 0x18) & 1) != 0) && ((int)plVar15[1] != 0 && plVar15 != plVar19))
      {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar21;
        }
        plVar22 = plVar21;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar21;
          plVar22 = (long *)plVar15[2];
        }
        if (plVar22 != (long *)0x0) {
          plVar22[3] = lVar10;
        }
        plVar19[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plVar19;
        plVar19 = plVar15;
      }
      bVar6 = plVar15 != plVar20;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar20 = plVar19;
  if (plVar14 != (long *)0x0 && plVar19 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if ((((uint)*(undefined8 *)(*plVar15 + 0x18) >> 8 & 1) != 0) &&
         ((int)plVar15[1] != 0 && plVar15 != plVar20)) {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar21;
        }
        plVar22 = plVar21;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar21;
          plVar22 = (long *)plVar15[2];
        }
        if (plVar22 != (long *)0x0) {
          plVar22[3] = lVar10;
        }
        plVar20[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plVar20;
        plVar20 = plVar15;
      }
      bVar6 = plVar15 != plVar19;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plVar19 = plVar20;
  if (plVar14 != (long *)0x0 && plVar20 != (long *)0x0) {
    do {
      plVar21 = (long *)plVar15[2];
      if ((((uint)*(undefined8 *)(*plVar15 + 0x18) >> 4 & 1) != 0) &&
         ((int)plVar15[1] != 0 && plVar15 != plVar19)) {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar21;
        }
        plVar22 = plVar21;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar21;
          plVar22 = (long *)plVar15[2];
        }
        if (plVar22 != (long *)0x0) {
          plVar22[3] = lVar10;
        }
        plVar19[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plVar19;
        plVar19 = plVar15;
      }
      bVar6 = plVar15 != plVar20;
      plVar15 = plVar21;
    } while (plVar21 != (long *)0x0 && bVar6);
  }
  plVar15 = plVar14;
  plStack_10 = plVar19;
  if (plVar14 != (long *)0x0 && plVar19 != (long *)0x0) {
    do {
      plVar20 = (long *)plVar15[2];
      if ((((uint)*(undefined8 *)(*plVar15 + 0x28) >> 2 & 1) != 0) &&
         ((int)plVar15[1] != 0 && plVar15 != plStack_10)) {
        lVar10 = plVar15[3];
        if (plVar15 == plVar14) {
          plVar14 = plVar20;
        }
        plVar21 = plVar20;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar20;
          plVar21 = (long *)plVar15[2];
        }
        if (plVar21 != (long *)0x0) {
          plVar21[3] = lVar10;
        }
        plStack_10[2] = (long)plVar15;
        plVar15[2] = 0;
        plVar15[3] = (long)plStack_10;
        plStack_10 = plVar15;
      }
      bVar6 = plVar15 != plVar19;
      plVar15 = plVar20;
    } while (plVar20 != (long *)0x0 && bVar6);
  }
  plStack_18 = plVar14;
  iVar9 = FUN_001fb6c0(&plStack_18,&plStack_10);
  if (iVar9 != 0) {
    plVar15 = plStack_10;
    plVar14 = plStack_18;
    if (plStack_10 != (long *)0x0 && plStack_18 != (long *)0x0) {
      do {
        plVar19 = (long *)plVar15[3];
        if ((int)plVar15[1] != 0) {
          if (plVar15 != plVar14) {
            lVar10 = plVar15[2];
            if (plVar15 == plStack_10) {
              plStack_10 = plVar19;
            }
            plVar20 = plVar19;
            if (lVar10 != 0) {
              *(long **)(lVar10 + 0x18) = plVar19;
              plVar20 = (long *)plVar15[3];
            }
            if (plVar20 != (long *)0x0) {
              plVar20[2] = lVar10;
            }
            plVar14[3] = (long)plVar15;
            plVar15[2] = (long)plVar14;
            plVar15[3] = 0;
            plVar14 = plVar15;
          }
          *(undefined4 *)(plVar15 + 1) = 0;
        }
        bVar6 = plStack_18 != plVar15;
        plVar15 = plVar19;
      } while (plVar19 != (long *)0x0 && bVar6);
    }
    plStack_18 = plVar14;
    plVar15 = CRYPTO_malloc((iVar7 + 0x55) * 8,"ssl_ciph.c",0x63b);
    if (plVar15 == (long *)0x0) {
      CRYPTO_free(ptr);
      iVar7 = 0x63e;
      goto LAB_001fd414;
    }
    plVar14 = plVar15;
    plVar19 = plStack_18;
    while (plVar19 != (long *)0x0) {
      lVar10 = *plVar19;
      plVar19 = (long *)plVar19[2];
      *plVar14 = lVar10;
      plVar14 = plVar14 + 1;
    }
    puVar16 = &DAT_003344a8;
    do {
      plVar19 = plVar14;
      if ((((*(ulong *)(puVar16 + 0x18) == 0) || ((uVar25 & *(ulong *)(puVar16 + 0x18)) != 0)) &&
          ((*(ulong *)(puVar16 + 0x20) == 0 || ((~uStack_30 & *(ulong *)(puVar16 + 0x20)) != 0))))
         && (((*(ulong *)(puVar16 + 0x28) == 0 || ((~uVar24 & *(ulong *)(puVar16 + 0x28)) != 0)) &&
             ((*(ulong *)(puVar16 + 0x30) == 0 || ((~uVar12 & *(ulong *)(puVar16 + 0x30)) != 0))))))
      {
        plVar19 = plVar14 + 1;
        *plVar14 = (long)puVar16;
      }
      puVar16 = puVar16 + 0x58;
      plVar14 = plVar19;
    } while (puVar16 != &DAT_00336188);
    *plVar19 = 0;
    iVar7 = strncmp(param_4,"DEFAULT",7);
    if (iVar7 == 0) {
      iVar7 = FUN_001fb898("ALL:!EXPORT:!LOW:!aNULL:!eNULL:!SSLv2",&plStack_18,&plStack_10,plVar15);
      if (param_4[7] == ':') {
        param_4 = param_4 + 1;
      }
      param_4 = param_4 + 7;
      if (iVar7 == 0) {
        CRYPTO_free(plVar15);
        goto LAB_001fd348;
      }
    }
    if (*param_4 == '\0') {
      CRYPTO_free(plVar15);
    }
    else {
      iVar7 = FUN_001fb898(param_4,&plStack_18,&plStack_10,plVar15);
      CRYPTO_free(plVar15);
      if (iVar7 == 0) goto LAB_001fd348;
    }
    st = sk_new_null();
    plVar15 = plStack_18;
    if (st != (_STACK *)0x0) {
      for (; plVar15 != (long *)0x0; plVar15 = (long *)plVar15[2]) {
        while ((int)plVar15[1] != 0) {
          sk_push(st,(void *)*plVar15);
          plVar15 = (long *)plVar15[2];
          if (plVar15 == (long *)0x0) goto LAB_001fd0a0;
        }
      }
LAB_001fd0a0:
      CRYPTO_free(ptr);
      p_Var17 = sk_dup(st);
      if (p_Var17 == (_STACK *)0x0) {
        sk_free(st);
        return (_STACK *)0x0;
      }
      if ((_STACK *)*param_2 != (_STACK *)0x0) {
        sk_free((_STACK *)*param_2);
      }
      *param_2 = st;
      if ((_STACK *)*param_3 != (_STACK *)0x0) {
        sk_free((_STACK *)*param_3);
      }
      *param_3 = p_Var17;
      sk_set_cmp_func(p_Var17,ssl_cipher_ptr_id_cmp);
      sk_sort((_STACK *)*param_3);
      return st;
    }
  }
LAB_001fd348:
  CRYPTO_free(ptr);
  return (_STACK *)0x0;
}

