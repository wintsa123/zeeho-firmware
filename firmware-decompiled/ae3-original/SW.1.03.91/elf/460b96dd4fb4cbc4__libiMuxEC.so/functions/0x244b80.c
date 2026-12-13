// 功能：功能未能确认；可见对 memcpy、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00244b80
// address: 0x244b80
// body: available
// range: 0x244b80-0x244fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00244b80(long *param_1,int param_2,int param_3,long *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  size_t __n;
  
  __n = (size_t)param_3;
  lVar10 = param_1[0xf];
  if (param_2 == 0x11) {
    if ((param_3 - 1U < 0x10) && ((int)param_1[2] == 0)) {
      memcpy(param_1 + 7,param_4,(long)param_3);
      *(int *)(lVar10 + 0x294) = param_3;
      return 1;
    }
    return 0;
  }
  if (param_2 < 0x12) {
    if (param_2 == 8) {
      lVar8 = param_4[0xf];
      if (*(long *)(lVar10 + 0x280) != 0) {
        if (*(long *)(lVar10 + 0x280) != lVar10) {
          return 0;
        }
        *(long *)(lVar8 + 0x280) = lVar8;
      }
      if (*(long **)(lVar10 + 0x288) == param_1 + 5) {
        *(long **)(lVar8 + 0x288) = param_4 + 5;
        return 1;
      }
      pvVar6 = CRYPTO_malloc(*(int *)(lVar10 + 0x290),"e_aes.c",0x4f5);
      *(void **)(lVar8 + 0x288) = pvVar6;
      if (pvVar6 == (void *)0x0) {
        return 0;
      }
      memcpy(pvVar6,*(void **)(lVar10 + 0x288),(long)*(int *)(lVar10 + 0x290));
      return 1;
    }
    if (param_2 < 9) {
      if (param_2 == 0) {
        lVar8 = *param_1;
        *(undefined8 *)(lVar10 + 0xf8) = 0;
        uVar2 = *(undefined4 *)(lVar8 + 0xc);
        *(long **)(lVar10 + 0x288) = param_1 + 5;
        *(undefined4 *)(lVar10 + 0x290) = uVar2;
        *(undefined8 *)(lVar10 + 0x294) = 0xffffffff;
        *(undefined4 *)(lVar10 + 0x29c) = 0xffffffff;
        return 1;
      }
      return 0xffffffff;
    }
    if (param_2 == 9) {
      if (param_3 < 1) {
        return 0;
      }
      if ((0x10 < param_3) && (*(int *)(lVar10 + 0x290) < param_3)) {
        if (*(long **)(lVar10 + 0x288) != param_1 + 5) {
          CRYPTO_free(*(long **)(lVar10 + 0x288));
        }
        pvVar6 = CRYPTO_malloc(param_3,"e_aes.c",0x492);
        *(void **)(lVar10 + 0x288) = pvVar6;
        if (pvVar6 == (void *)0x0) {
          return 0;
        }
      }
      *(int *)(lVar10 + 0x290) = param_3;
      return 1;
    }
    if (param_2 != 0x10) {
      return 0xffffffff;
    }
    if (0xf < param_3 - 1U) {
      return 0;
    }
    if ((int)param_1[2] == 0) {
      return 0;
    }
    if (*(int *)(lVar10 + 0x294) < 0) {
      return 0;
    }
    memcpy(param_4,param_1 + 7,(long)param_3);
    return 1;
  }
  if (param_2 != 0x13) {
    if (param_2 < 0x13) {
      if (param_3 == -1) {
        memcpy(*(void **)(lVar10 + 0x288),param_4,(long)*(int *)(lVar10 + 0x290));
        *(undefined4 *)(lVar10 + 0x298) = 1;
        return 1;
      }
      if (param_3 < 4) {
        return 0;
      }
      if (*(int *)(lVar10 + 0x290) - param_3 < 8) {
        return 0;
      }
      memcpy(*(void **)(lVar10 + 0x288),param_4,(long)param_3);
      if (((int)param_1[2] == 0) ||
         (iVar5 = RAND_bytes((uchar *)(*(long *)(lVar10 + 0x288) + (long)param_3),
                             *(int *)(lVar10 + 0x290) - param_3), 0 < iVar5)) {
        *(undefined4 *)(lVar10 + 0x298) = 1;
        return 1;
      }
      return 0;
    }
    if (param_2 == 0x16) {
      if (param_3 != 0xd) {
        return 0;
      }
      param_1[7] = *param_4;
      *(undefined8 *)((long)param_1 + 0x3d) = *(undefined8 *)((long)param_4 + 5);
      *(undefined4 *)(lVar10 + 0x29c) = 0xd;
      uVar3 = (uint)(*(ushort *)((long)param_1 + 0x43) >> 8) |
              (*(ushort *)((long)param_1 + 0x43) & 0xff00ff) << 8;
      if (uVar3 < 8) {
        return 0;
      }
      uVar7 = uVar3 - 8;
      if ((int)param_1[2] == 0) {
        if (uVar7 < 0x10) {
          return 0;
        }
        uVar7 = uVar3 - 0x18;
      }
      *(char *)((long)param_1 + 0x43) = (char)(uVar7 >> 8);
      *(char *)((long)param_1 + 0x44) = (char)uVar7;
      return 0x10;
    }
    if (param_2 != 0x18) {
      return 0xffffffff;
    }
    if (*(int *)(lVar10 + 0x298) == 0) {
      return 0;
    }
    if (*(int *)(lVar10 + 0xf8) == 0) {
      return 0;
    }
    if ((int)param_1[2] != 0) {
      return 0;
    }
    memcpy((void *)(*(long *)(lVar10 + 0x288) + ((long)*(int *)(lVar10 + 0x290) - __n)),param_4,__n)
    ;
    CRYPTO_gcm128_setiv(lVar10 + 0x100,*(undefined8 *)(lVar10 + 0x288),
                        (long)*(int *)(lVar10 + 0x290));
    goto LAB_00244c04;
  }
  if (*(int *)(lVar10 + 0x298) == 0) {
    return 0;
  }
  if (*(int *)(lVar10 + 0xf8) == 0) {
    return 0;
  }
  CRYPTO_gcm128_setiv(lVar10 + 0x100,*(undefined8 *)(lVar10 + 0x288),(long)*(int *)(lVar10 + 0x290))
  ;
  if (param_3 < 1) {
    sVar4 = (long)*(int *)(lVar10 + 0x290);
LAB_00244fa4:
    __n = sVar4;
    lVar8 = 0;
  }
  else {
    iVar5 = *(int *)(lVar10 + 0x290);
    sVar4 = (long)iVar5;
    if (iVar5 < param_3) goto LAB_00244fa4;
    lVar8 = (long)iVar5 - __n;
  }
  memcpy(param_4,(void *)(*(long *)(lVar10 + 0x288) + lVar8),__n);
  lVar9 = (long)*(int *)(lVar10 + 0x290);
  lVar8 = *(long *)(lVar10 + 0x288);
  cVar1 = *(char *)(lVar8 + lVar9 + -1) + '\x01';
  *(char *)(lVar8 + lVar9 + -1) = cVar1;
  if ((((cVar1 == '\0') &&
       (cVar1 = *(char *)(lVar8 + lVar9 + -2) + '\x01', *(char *)(lVar8 + lVar9 + -2) = cVar1,
       cVar1 == '\0')) &&
      (cVar1 = *(char *)(lVar8 + lVar9 + -3) + '\x01', *(char *)(lVar8 + lVar9 + -3) = cVar1,
      cVar1 == '\0')) &&
     (((cVar1 = *(char *)(lVar8 + lVar9 + -4) + '\x01', *(char *)(lVar8 + lVar9 + -4) = cVar1,
       cVar1 == '\0' &&
       (cVar1 = *(char *)(lVar8 + lVar9 + -5) + '\x01', *(char *)(lVar8 + lVar9 + -5) = cVar1,
       cVar1 == '\0')) &&
      ((cVar1 = *(char *)(lVar8 + lVar9 + -6) + '\x01', *(char *)(lVar8 + lVar9 + -6) = cVar1,
       cVar1 == '\0' &&
       (cVar1 = *(char *)(lVar8 + lVar9 + -7) + '\x01', *(char *)(lVar8 + lVar9 + -7) = cVar1,
       cVar1 == '\0')))))) {
    *(char *)(lVar8 + lVar9 + -8) = *(char *)(lVar8 + lVar9 + -8) + '\x01';
  }
LAB_00244c04:
  *(undefined4 *)(lVar10 + 0xfc) = 1;
  return 1;
}

