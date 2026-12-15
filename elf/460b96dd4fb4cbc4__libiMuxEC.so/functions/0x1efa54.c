// 功能：功能未能确认；可见对 CRYPTO_free、tls12_get_psigalgs 的调用。
// rea decompile_all
// name: FUN_001efa54
// address: 0x1efa54
// body: available
// range: 0x1efa54-0x1efa57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001efa54(long param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  EVP_MD *pEVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  void *pvVar16;
  ulong uVar17;
  ulong uVar18;
  char *pcStack_8;
  
  lVar12 = *(long *)(param_1 + 0x100);
  uVar4 = *(uint *)(lVar12 + 0x6c) & 0x30000;
  if (*(void **)(lVar12 + 0x270) != (void *)0x0) {
    CRYPTO_free(*(void **)(lVar12 + 0x270));
    *(undefined8 *)(lVar12 + 0x270) = 0;
    *(undefined8 *)(lVar12 + 0x278) = 0;
  }
  if ((*(int *)(param_1 + 0x38) == 0) && (*(char **)(lVar12 + 0x260) != (char *)0x0)) {
    if (uVar4 == 0) {
      uVar13 = *(ulong *)(lVar12 + 0x268);
      pcStack_8 = *(char **)(lVar12 + 0x260);
LAB_001efacc:
      if (((uint)*(undefined8 *)(param_1 + 0x1a8) >> 0x16 & 1) == 0) goto LAB_001efad4;
    }
    else {
      uVar13 = tls12_get_psigalgs(param_1,0,&pcStack_8);
    }
LAB_001efc20:
    pcVar10 = *(char **)(lVar12 + 0x240);
    uVar18 = *(ulong *)(lVar12 + 0x248);
    uVar17 = uVar13;
    pcVar2 = pcStack_8;
  }
  else {
    if (*(char **)(lVar12 + 0x250) != (char *)0x0 && uVar4 == 0) {
      uVar13 = *(ulong *)(lVar12 + 600);
      pcStack_8 = *(char **)(lVar12 + 0x250);
      goto LAB_001efacc;
    }
    uVar13 = tls12_get_psigalgs(param_1,0,&pcStack_8);
    if ((((uint)*(undefined8 *)(param_1 + 0x1a8) >> 0x16 & 1) != 0) || (uVar4 != 0))
    goto LAB_001efc20;
LAB_001efad4:
    uVar17 = *(ulong *)(lVar12 + 0x248);
    pcVar2 = *(char **)(lVar12 + 0x240);
    uVar18 = uVar13;
    pcVar10 = pcStack_8;
  }
  if (uVar17 == 0) {
    lVar5 = *(long *)(param_1 + 0x100);
    *(undefined8 *)(lVar12 + 0x270) = 0;
    *(undefined8 *)(lVar12 + 0x278) = 0;
  }
  else {
    iVar15 = 0;
    uVar13 = 0;
    do {
      lVar5 = tls12_get_hash(pcVar2[uVar13]);
      if (lVar5 != 0) {
        uVar4 = (uint)(byte)(pcVar2[uVar13 + 1] - 1);
        if (((uVar4 < 3) && (*(int *)(&DAT_002f23c0 + (ulong)uVar4 * 4) != -1)) && (uVar18 != 0)) {
          uVar6 = 0;
          do {
            if ((pcVar10[uVar6] == pcVar2[uVar13]) && (pcVar10[uVar6 + 1] == pcVar2[uVar13 + 1])) {
              iVar15 = iVar15 + 1;
              break;
            }
            uVar6 = uVar6 + 2;
          } while (uVar6 < uVar18);
        }
      }
      uVar13 = uVar13 + 2;
    } while (uVar13 < uVar17);
    if (iVar15 == 0) {
      lVar5 = *(long *)(param_1 + 0x100);
      *(undefined8 *)(lVar12 + 0x270) = 0;
      *(undefined8 *)(lVar12 + 0x278) = 0;
    }
    else {
      pvVar7 = CRYPTO_malloc(iVar15 << 4,"t1_lib.c",0xf0f);
      if (pvVar7 == (void *)0x0) {
        return 0;
      }
      iVar15 = 0;
      pcVar11 = pcVar2;
      pvVar16 = pvVar7;
      do {
        lVar5 = tls12_get_hash(*pcVar11);
        if (lVar5 != 0) {
          uVar4 = (uint)(byte)(pcVar11[1] - 1);
          if (((uVar4 < 3) && (*(int *)(&DAT_002f23c0 + (ulong)uVar4 * 4) != -1)) && (uVar18 != 0))
          {
            uVar13 = 0;
            do {
              if ((pcVar10[uVar13] == *pcVar11) && (pcVar10[uVar13 + 1] == pcVar11[1])) {
                iVar15 = iVar15 + 1;
                if (pvVar16 != (void *)0x0) {
                  *(char *)((long)pvVar16 + 0xd) = *pcVar11;
                  *(char *)((long)pvVar16 + 0xc) = pcVar11[1];
                  FUN_001eb428(pvVar16,(long)pvVar16 + 4,(long)pvVar16 + 8,pcVar11);
                  pvVar16 = (void *)((long)pvVar16 + 0x10);
                }
                break;
              }
              uVar13 = uVar13 + 2;
            } while (uVar13 < uVar18);
          }
        }
        pcVar11 = pcVar11 + 2;
      } while ((ulong)((long)pcVar11 - (long)pcVar2) < uVar17);
      uVar13 = (ulong)iVar15;
      lVar5 = *(long *)(param_1 + 0x100);
      *(void **)(lVar12 + 0x270) = pvVar7;
      *(ulong *)(lVar12 + 0x278) = uVar13;
      if (uVar13 != 0) {
        uVar17 = 0;
        do {
          uVar4 = *(byte *)((long)pvVar7 + 0xc) - 1 & 0xff;
          if (uVar4 < 3) {
            iVar15 = *(int *)(&DAT_002f23c0 + (ulong)uVar4 * 4);
            lVar14 = (long)iVar15;
            if (*(long *)(lVar5 + lVar14 * 0x38 + 0x78) == 0) {
LAB_001efdc4:
              if ((0 < iVar15) && (lVar14 = lVar12 + lVar14 * 0x38, *(long *)(lVar14 + 0x80) == 0))
              {
                uVar9 = tls12_get_hash(*(undefined1 *)((long)pvVar7 + 0xd));
                uVar13 = *(ulong *)(lVar12 + 0x278);
                lVar5 = *(long *)(param_1 + 0x100);
                *(undefined8 *)(lVar14 + 0x80) = uVar9;
                *(undefined4 *)(lVar14 + 0xa0) = 0x100;
                if (iVar15 == 1) {
                  *(undefined8 *)(lVar12 + 0x80) = uVar9;
                  *(undefined4 *)(lVar12 + 0xa0) = 0x100;
                }
                goto LAB_001efde8;
              }
            }
            else {
LAB_001efd98:
              ERR_set_mark();
              iVar3 = EVP_PKEY_get_default_digest_nid
                                (*(EVP_PKEY **)(*(long *)(param_1 + 0x100) + lVar14 * 0x38 + 0x78),
                                 (int *)&pcStack_8);
              if (iVar3 != 2) {
LAB_001efdc0:
                ERR_pop_to_mark();
                goto LAB_001efdc4;
              }
              bVar1 = *(byte *)((long)pvVar7 + 0xd);
              if (bVar1 == DAT_00356d64) {
                iVar3 = DAT_00356d60;
              }
              else if (bVar1 == DAT_00356d6c) {
                iVar3 = DAT_00356d68;
              }
              else {
                uVar4 = (uint)bVar1;
                if (uVar4 == DAT_00356d74) {
                  iVar3 = DAT_00356d70;
                }
                else if (uVar4 == DAT_00356d7c) {
                  iVar3 = DAT_00356d78;
                }
                else if (uVar4 == DAT_00356d84) {
                  iVar3 = DAT_00356d80;
                }
                else {
                  iVar3 = 0;
                  if (uVar4 == DAT_00356d8c) {
                    iVar3 = DAT_00356d88;
                  }
                }
              }
              if ((int)pcStack_8 == iVar3) goto LAB_001efdc0;
            }
            uVar13 = *(ulong *)(lVar12 + 0x278);
            lVar5 = *(long *)(param_1 + 0x100);
          }
          else if (*(long *)(lVar5 + 0x40) != 0) {
            iVar15 = -1;
            lVar14 = -1;
            goto LAB_001efd98;
          }
LAB_001efde8:
          uVar17 = uVar17 + 1;
          pvVar7 = (void *)((long)pvVar7 + 0x10);
        } while (uVar17 < uVar13);
      }
    }
  }
  if ((*(uint *)(lVar5 + 0x6c) & 0x30001) == 0) {
    if (*(long *)(lVar12 + 0xf0) == 0) {
      pEVar8 = EVP_sha1();
      *(EVP_MD **)(lVar12 + 0xf0) = pEVar8;
    }
    if (*(long *)(lVar12 + 0xb8) == 0) {
      pEVar8 = EVP_sha1();
      *(EVP_MD **)(lVar12 + 0xb8) = pEVar8;
      pEVar8 = EVP_sha1();
      *(EVP_MD **)(lVar12 + 0x80) = pEVar8;
    }
    if (*(long *)(lVar12 + 0x198) == 0) {
      pEVar8 = EVP_sha1();
      *(EVP_MD **)(lVar12 + 0x198) = pEVar8;
    }
  }
  return 1;
}

