// 功能：功能未能确认；可见对 ssl_cert_type、X509_chain_check_suiteb 的调用。
// rea decompile_all
// name: FUN_001f085c
// address: 0x1f085c
// body: available
// range: 0x1f085c-0x1f085f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001f085c(int *param_1,X509 *param_2,EVP_PKEY *param_3,_STACK *param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  void *pvVar9;
  X509_NAME *pXVar10;
  X509 *a;
  X509_NAME *pXVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  ulong uVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long *plVar21;
  undefined8 *puVar22;
  _STACK *p_Var23;
  uint uStack_8;
  uint uStack_4;
  
  puVar22 = *(undefined8 **)(param_1 + 0x40);
  uVar4 = *(uint *)((long)puVar22 + 0x6c) & 0x30000;
  if (param_5 == -1) {
    if ((param_2 == (X509 *)0x0 || param_3 == (EVP_PKEY *)0x0) ||
       (param_5 = ssl_cert_type(param_2,param_3), param_5 == -1)) {
      return 0;
    }
    plVar21 = puVar22 + (long)param_5 * 7 + 0xe;
    bVar2 = (*(uint *)((long)puVar22 + 0x6c) & 0x30001) == 0;
    uVar18 = 0xef0;
    if (bVar2) {
      uVar18 = 0x850;
    }
    uVar12 = 0x6f0;
    if (bVar2) {
      uVar12 = 0x50;
    }
    if (uVar4 != 0) {
      iVar3 = X509_chain_check_suiteb(0,param_2,param_4,uVar4);
      if (iVar3 == 0) {
        uVar20 = 1;
        uVar19 = 0x800;
        goto LAB_001f08c8;
      }
      iVar3 = *param_1;
      if (iVar3 >> 8 == 3) {
        uVar19 = 0;
        bVar2 = true;
        uVar20 = 1;
        goto LAB_001f0ac8;
      }
      uVar19 = 0x30;
      uVar20 = 1;
LAB_001f0a24:
      iVar3 = FUN_001ebba8(param_1,param_2,1);
      if (iVar3 != 0) {
        uVar19 = uVar19 | 0x40;
      }
LAB_001f08fc:
      if (param_1[0xe] == 0) {
        iVar3 = 0;
LAB_001f0908:
        uVar19 = uVar19 | 0x80;
        if (uVar20 == 0 || iVar3 != 0) goto LAB_001f0914;
LAB_001f0bc0:
        iVar3 = param_3->type;
        if (iVar3 == 0x74) {
          uVar4 = 2;
LAB_001f0bf8:
          pbVar7 = (byte *)puVar22[0x46];
          if (pbVar7 == (byte *)0x0) {
            pbVar7 = (byte *)(*(long *)(param_1 + 0x20) + 0x3d0);
            iVar3 = *(int *)(*(long *)(param_1 + 0x20) + 0x3cc);
          }
          else {
            iVar3 = *(int *)(puVar22 + 0x47);
          }
          if (iVar3 < 1) {
LAB_001f0c3c:
            bVar2 = false;
          }
          else {
            if (uVar4 != *pbVar7) {
              pbVar8 = pbVar7 + 1;
              do {
                if (pbVar8 == pbVar7 + 1 + (iVar3 - 1)) goto LAB_001f0c3c;
                bVar1 = *pbVar8;
                pbVar8 = pbVar8 + 1;
              } while (bVar1 != uVar4);
            }
            uVar19 = uVar19 | 0x400;
            bVar2 = true;
          }
          if (!bVar2 && uVar18 == 0) {
            uVar18 = 0;
            iVar3 = *param_1;
            goto LAB_001f09cc;
          }
        }
        else {
          if (0x74 < iVar3) {
            if (iVar3 != 0x198) {
              if (iVar3 == 0x398) goto LAB_001f0be0;
              goto LAB_001f0d4c;
            }
            uVar4 = 0x40;
            goto LAB_001f0bf8;
          }
          if (iVar3 == 6) {
            uVar4 = 1;
            goto LAB_001f0bf8;
          }
          if (iVar3 == 0x1c) {
LAB_001f0be0:
            uVar4 = X509_certificate_type(param_2,param_3);
            if ((uVar4 >> 8 & 1) == 0) {
              if ((uVar4 >> 9 & 1) == 0) goto LAB_001f0d4c;
              uVar4 = 4;
            }
            else {
              uVar4 = (uVar4 >> 9 & 1) + 3;
            }
            goto LAB_001f0bf8;
          }
LAB_001f0d4c:
          uVar19 = uVar19 | 0x400;
        }
        p_Var23 = *(_STACK **)(*(long *)(param_1 + 0x20) + 0x3e0);
        iVar3 = sk_num(p_Var23);
        if (iVar3 != 0) {
          iVar3 = 0;
          pXVar10 = X509_get_issuer_name(param_2);
LAB_001f0d9c:
          iVar5 = sk_num(p_Var23);
          if (iVar3 < iVar5) goto LAB_001f0d7c;
          for (iVar3 = 0; iVar5 = sk_num(param_4), iVar3 < iVar5; iVar3 = iVar3 + 1) {
            iVar5 = 0;
            a = sk_value(param_4,iVar3);
            pXVar10 = X509_get_issuer_name(a);
            while (iVar6 = sk_num(p_Var23), iVar5 < iVar6) {
              pXVar11 = sk_value(p_Var23,iVar5);
              iVar5 = iVar5 + 1;
              iVar6 = X509_NAME_cmp(pXVar10,pXVar11);
              if (iVar6 == 0) goto LAB_001f0e38;
            }
          }
          if (uVar18 != 0) goto LAB_001f0ce8;
          goto LAB_001f09c8;
        }
        uVar19 = uVar19 | 0x200;
        goto joined_r0x001f0e3c;
      }
      if (uVar20 == 0) {
LAB_001f0914:
        uVar19 = uVar19 | 0x600;
        goto joined_r0x001f0e3c;
      }
      iVar3 = 0;
      do {
        uStack_8 = uVar19 | 0x80;
        iVar5 = sk_num(param_4);
        if (iVar5 <= iVar3) {
          iVar3 = param_1[0xe];
          goto LAB_001f0908;
        }
        pvVar9 = sk_value(param_4,iVar3);
        iVar5 = FUN_001ebba8(param_1,pvVar9,0);
        iVar3 = iVar3 + 1;
      } while (iVar5 != 0);
      if (uVar18 == 0) {
        uVar19 = uStack_8;
LAB_001f0e4c:
        iVar3 = *param_1;
        goto LAB_001f09cc;
      }
      if (param_1[0xe] == 0) goto LAB_001f0bc0;
      uVar19 = uVar19 | 0x600;
      goto LAB_001f0ce8;
    }
    uVar20 = 1;
    uVar19 = 0;
    uVar18 = uVar12;
LAB_001f08c8:
    iVar3 = *param_1;
    if (iVar3 >> 8 != 3) {
LAB_001f08d8:
      if (uVar18 != 0) {
        uVar19 = uVar19 | 0x30;
        goto LAB_001f0a24;
      }
LAB_001f08dc:
      iVar3 = FUN_001ebba8(param_1,param_2,2);
      uVar18 = 0;
      if (iVar3 == 0) goto LAB_001f09c8;
      uVar19 = uVar19 | 0x40;
      uVar18 = 0;
      goto LAB_001f08fc;
    }
    bVar2 = uVar20 != 0;
LAB_001f0ac8:
    if (iVar3 < 0x303 || !bVar2) goto LAB_001f08d8;
    if (puVar22[0x48] != 0) {
      iVar3 = X509_get_signature_nid(param_2);
      if (puVar22[0x4f] != 0) {
        if (iVar3 != *(int *)(puVar22[0x4e] + 8)) {
          lVar13 = 0;
          piVar15 = (int *)(puVar22[0x4e] + 0x18);
          do {
            lVar13 = lVar13 + 1;
            if (lVar13 == puVar22[0x4f]) goto LAB_001f0f48;
            iVar5 = *piVar15;
            piVar15 = piVar15 + 4;
          } while (iVar5 != iVar3);
        }
        uStack_8 = 0;
        goto LAB_001f0b24;
      }
LAB_001f0f48:
      uStack_8 = 0;
LAB_001f0f30:
      if (uVar18 != 0) {
        uStack_4 = uVar19;
        goto LAB_001f0b2c;
      }
      goto LAB_001f0e4c;
    }
    if (param_5 != 2) {
      if (param_5 < 3) {
        if (param_5 < 0) {
LAB_001f0f54:
          uStack_8 = -1;
          goto LAB_001f0b24;
        }
LAB_001f0f74:
        lVar13 = puVar22[0x4a];
        cVar17 = '\x01';
        iVar6 = 0x41;
        iVar5 = 0x41;
      }
      else {
        if (param_5 == 4) goto LAB_001f0f60;
        if (param_5 < 4) goto LAB_001f0f74;
        if (param_5 != 5) goto LAB_001f0f54;
        lVar13 = puVar22[0x4a];
        cVar17 = '\x03';
        iVar6 = 0x1a0;
        iVar5 = 0x1a0;
      }
      if (lVar13 != 0) goto LAB_001f0ed8;
LAB_001f0f18:
      uStack_8 = X509_get_signature_nid(param_2);
      if (iVar5 != uStack_8) {
        uStack_8 = iVar5;
        goto LAB_001f0f30;
      }
LAB_001f0b24:
      uStack_4 = uVar19 | 0x10;
LAB_001f0b2c:
      uVar19 = uStack_4 | 0x20;
      for (iVar3 = 0; iVar5 = sk_num(param_4), iVar3 < iVar5; iVar3 = iVar3 + 1) {
        sk_value(param_4,iVar3);
        if (uStack_8 != -1) {
          iVar5 = X509_get_signature_nid();
          if (uStack_8 == 0) {
            if (puVar22[0x4f] == 0) goto LAB_001f0ba8;
            if (iVar5 != *(int *)(puVar22[0x4e] + 8)) {
              lVar13 = 0;
              piVar15 = (int *)(puVar22[0x4e] + 0x18);
              do {
                lVar13 = lVar13 + 1;
                if (lVar13 == puVar22[0x4f]) goto LAB_001f0ba8;
                iVar6 = *piVar15;
                piVar15 = piVar15 + 4;
              } while (iVar5 != iVar6);
            }
          }
          else if (iVar5 != uStack_8) {
LAB_001f0ba8:
            if (uVar18 == 0) goto LAB_001f0e4c;
            uVar19 = uStack_4;
            goto LAB_001f0a24;
          }
        }
      }
      if (uVar18 != 0) goto LAB_001f0a24;
      goto LAB_001f08dc;
    }
LAB_001f0f60:
    lVar13 = puVar22[0x4a];
    if (lVar13 == 0) {
      iVar5 = 0x71;
      goto LAB_001f0f18;
    }
    cVar17 = '\x02';
    iVar6 = 0x71;
LAB_001f0ed8:
    iVar5 = iVar6;
    uVar16 = puVar22[0x4b];
    uVar14 = 0;
    if (uVar16 != 0) {
      do {
        if ((*(char *)(lVar13 + uVar14) == '\x02') && (*(char *)(lVar13 + uVar14 + 1) == cVar17))
        break;
        uVar14 = uVar14 + 2;
      } while (uVar14 < uVar16);
      if (uVar16 != uVar14) goto LAB_001f0f18;
    }
    if (uVar18 != 0) goto LAB_001f0a24;
  }
  else {
    if (param_5 == -2) {
      plVar21 = (long *)*puVar22;
      param_2 = (X509 *)*plVar21;
      param_3 = (EVP_PKEY *)plVar21[1];
      param_5 = (int)((long)plVar21 - (long)(puVar22 + 0xe) >> 3) * -0x49249249;
      if (param_2 != (X509 *)0x0 && param_3 != (EVP_PKEY *)0x0) goto LAB_001f08bc;
    }
    else {
      plVar21 = puVar22 + 0xe + (long)param_5 * 7;
      param_2 = (X509 *)*plVar21;
      param_3 = (EVP_PKEY *)plVar21[1];
      if (param_2 != (X509 *)0x0 && param_3 != (EVP_PKEY *)0x0) {
LAB_001f08bc:
        uVar20 = *(uint *)((long)puVar22 + 0x6c) & 0x30001;
        param_4 = (_STACK *)plVar21[3];
        uVar19 = 0;
        uVar18 = 0;
        if (uVar4 != 0) {
          iVar3 = X509_chain_check_suiteb(0,param_2,param_4,uVar4);
          uVar19 = 0x800;
          uVar18 = 0;
          if (iVar3 != 0) goto LAB_001f09c0;
        }
        goto LAB_001f08c8;
      }
    }
LAB_001f09c0:
    uVar18 = 0;
    uVar19 = 0;
LAB_001f09c8:
    iVar3 = *param_1;
  }
LAB_001f09cc:
  if (0x302 < iVar3 && iVar3 >> 8 == 3) {
LAB_001f0938:
    if ((*(uint *)(plVar21 + 6) >> 8 & 1) == 0) {
      uVar4 = uVar19 | 2;
      if (plVar21[2] == 0) {
        uVar4 = uVar19;
      }
      goto LAB_001f0950;
    }
  }
  goto LAB_001f09dc;
LAB_001f0d7c:
  pXVar11 = sk_value(p_Var23,iVar3);
  iVar3 = iVar3 + 1;
  iVar5 = X509_NAME_cmp(pXVar10,pXVar11);
  if (iVar5 == 0) goto LAB_001f0e38;
  goto LAB_001f0d9c;
LAB_001f0e38:
  uVar19 = uVar19 | 0x200;
joined_r0x001f0e3c:
  if (uVar18 != 0) {
LAB_001f0ce8:
    if ((uVar18 & (uVar19 ^ 0xffffffff)) != 0) goto LAB_001f09c8;
  }
  uVar19 = uVar19 | 1;
  if (0x302 < *param_1 && *param_1 >> 8 == 3) goto LAB_001f0938;
LAB_001f09dc:
  uVar4 = uVar19 | 0x102;
LAB_001f0950:
  if (uVar18 == 0) {
    if ((uVar4 & 1) != 0) {
      *(uint *)(plVar21 + 6) = uVar4;
      return uVar4;
    }
    uVar4 = 0;
    *(uint *)(plVar21 + 6) = *(uint *)(plVar21 + 6) & 0x100;
  }
  return uVar4;
}

