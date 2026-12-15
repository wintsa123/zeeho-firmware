// 功能：功能未能确认；可见对 strlen、CRYPTO_realloc 的调用。
// rea decompile_all
// name: FUN_0023ab98
// address: 0x23ab98
// body: available
// range: 0x23ab98-0x23b02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0023ab98(long *param_1,long *param_2,ulong *param_3,ulong *param_4,ulong param_5,int param_6,
            int param_7,int param_8,uint param_9)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  char *__s;
  undefined4 local_24;
  char local_20 [32];
  
  if (param_8 < 0) {
    param_8 = 0;
  }
  if ((param_9 >> 6 & 1) == 0) {
    if ((long)param_5 < 0) {
      param_5 = -param_5;
      iVar5 = 1;
      local_24 = 0x2d;
    }
    else if ((param_9 >> 1 & 1) == 0) {
      local_24 = param_9 & 4;
      iVar5 = 0;
      if ((param_9 >> 2 & 1) != 0) {
        iVar5 = 1;
        local_24 = 0x20;
      }
    }
    else {
      iVar5 = 1;
      local_24 = 0x2b;
    }
  }
  else {
    local_24 = 0;
    iVar5 = 0;
  }
  if ((param_9 >> 3 & 1) == 0) {
    __s = "";
  }
  else if (param_6 == 8) {
    __s = "0";
  }
  else {
    __s = "0x";
    if (param_6 != 0x10) {
      __s = "";
    }
  }
  uVar12 = (ulong)param_6;
  pcVar2 = "0123456789ABCDEF";
  if ((param_9 & 0x20) == 0) {
    pcVar2 = "0123456789abcdef";
  }
  lVar6 = 0;
  iVar1 = 0;
  do {
    iVar13 = iVar1;
    uVar11 = 0;
    if (uVar12 != 0) {
      uVar11 = param_5 / uVar12;
    }
    iVar1 = iVar13 + 1;
    local_20[lVar6] = pcVar2[param_5 - uVar11 * uVar12];
    lVar6 = lVar6 + 1;
    param_5 = uVar11;
  } while (uVar11 != 0 && iVar1 < 0x1a);
  if (iVar1 != 0x1a) {
    iVar13 = iVar1;
  }
  iVar4 = param_8 - iVar13;
  local_20[iVar13] = '\0';
  sVar7 = strlen(__s);
  iVar1 = iVar13;
  if (iVar13 < param_8) {
    iVar1 = param_8;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  iVar1 = ((param_7 - iVar1) - iVar5) - (int)sVar7;
  iVar5 = iVar1;
  if (iVar1 < 0) {
    iVar5 = 0;
  }
  if ((param_9 >> 4 & 1) == 0) {
    if ((param_9 & 1) == 0) {
      iVar14 = iVar5;
      if (0 < iVar1) {
        do {
          uVar12 = *param_3;
          uVar11 = *param_4;
          if ((param_2 == (long *)0x0) || (uVar12 != uVar11)) {
LAB_0023adcc:
            if (uVar12 < uVar11) {
              lVar6 = *param_1;
              uVar11 = uVar12 + 1;
              if (lVar6 == 0) goto LAB_0023aec8;
LAB_0023ade0:
              *param_3 = uVar11;
              *(undefined1 *)(lVar6 + uVar12) = 0x20;
            }
          }
          else {
            if (0x7ffffbff < uVar12) goto LAB_0023ae70;
            pvVar8 = (void *)*param_2;
            *param_4 = uVar12 + 0x400;
            iVar1 = (int)(uVar12 + 0x400);
            if (pvVar8 != (void *)0x0) {
              pvVar8 = CRYPTO_realloc(pvVar8,iVar1,"b_print.c",0x303);
              if (pvVar8 != (void *)0x0) {
                uVar12 = *param_3;
                uVar11 = *param_4;
                *param_2 = (long)pvVar8;
                goto LAB_0023adcc;
              }
              goto LAB_0023ae70;
            }
            pvVar8 = CRYPTO_malloc(iVar1,"b_print.c",0x2f9);
            *param_2 = (long)pvVar8;
            if (pvVar8 == (void *)0x0) goto LAB_0023ae70;
            uVar12 = 0;
            if (*param_3 != 0) {
              memcpy(pvVar8,(void *)*param_1,*param_3);
              uVar12 = *param_3;
            }
            uVar9 = *param_4;
            uVar11 = uVar12 + 1;
            *param_1 = 0;
            if (uVar12 < uVar9) {
LAB_0023aec8:
              lVar6 = *param_2;
              goto LAB_0023ade0;
            }
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        iVar14 = 0;
      }
    }
    else {
      iVar14 = -iVar5;
    }
  }
  else {
    iVar14 = 0;
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
  }
  if ((local_24 == 0) ||
     (iVar5 = FUN_0023aa58(param_1,param_2,param_3,param_4,local_24), iVar5 != 0)) {
    cVar3 = *__s;
    while (cVar3 != '\0') {
      uVar12 = *param_3;
      uVar11 = *param_4;
      if ((param_2 == (long *)0x0) || (uVar12 != uVar11)) {
LAB_0023ad20:
        if (uVar12 < uVar11) {
          lVar6 = *param_1;
          uVar11 = uVar12 + 1;
          if (lVar6 == 0) goto LAB_0023af18;
LAB_0023ad34:
          *param_3 = uVar11;
          *(char *)(lVar6 + uVar12) = cVar3;
        }
      }
      else {
        if (0x7ffffbff < uVar12) goto LAB_0023ae70;
        pvVar8 = (void *)*param_2;
        *param_4 = uVar12 + 0x400;
        iVar5 = (int)(uVar12 + 0x400);
        if (pvVar8 != (void *)0x0) {
          pvVar8 = CRYPTO_realloc(pvVar8,iVar5,"b_print.c",0x303);
          if (pvVar8 != (void *)0x0) {
            uVar12 = *param_3;
            uVar11 = *param_4;
            *param_2 = (long)pvVar8;
            goto LAB_0023ad20;
          }
          goto LAB_0023ae70;
        }
        pvVar8 = CRYPTO_malloc(iVar5,"b_print.c",0x2f9);
        *param_2 = (long)pvVar8;
        if (pvVar8 == (void *)0x0) goto LAB_0023ae70;
        uVar12 = 0;
        if (*param_3 != 0) {
          memcpy(pvVar8,(void *)*param_1,*param_3);
          uVar12 = *param_3;
        }
        uVar9 = *param_4;
        uVar11 = uVar12 + 1;
        *param_1 = 0;
        if (uVar12 < uVar9) {
LAB_0023af18:
          lVar6 = *param_2;
          goto LAB_0023ad34;
        }
      }
      __s = __s + 1;
      cVar3 = *__s;
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar5 = FUN_0023aa58(param_1,param_2,param_3,param_4,0x30);
      if (iVar5 == 0) goto LAB_0023ae70;
    }
    lVar6 = (long)iVar13;
    while (iVar13 != 0) {
      iVar5 = FUN_0023aa58(param_1,param_2,param_3,param_4,local_20[lVar6 + -1]);
      if (iVar5 == 0) goto LAB_0023ae70;
      iVar13 = (int)(lVar6 + -1);
      lVar6 = lVar6 + -1;
    }
    for (; iVar14 != 0; iVar14 = iVar14 + 1) {
      iVar5 = FUN_0023aa58(param_1,param_2,param_3,param_4,0x20);
      if (iVar5 == 0) goto LAB_0023ae70;
    }
    uVar10 = 1;
  }
  else {
LAB_0023ae70:
    uVar10 = 0;
  }
  return uVar10;
}

