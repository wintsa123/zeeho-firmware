// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_00437578
// address: 0x437578
// body: available
// range: 0x437578-0x43781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00437578(void)

{
  long lVar1;
  char *__ptr;
  int iVar2;
  ulong __denom;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  void *__ptr_00;
  int unaff_w20;
  ulong unaff_x21;
  imaxdiv_t iVar6;
  
  __denom = FUN_00437410();
  iVar2 = DAT_004b0f48;
  puVar3 = &DAT_004b0dd8;
  if (DAT_004b0f48 != 0x3d && DAT_004b0f48 != 0xb) {
    return __denom;
  }
  if (DAT_004b0f4c == 5) goto LAB_004375cc;
  pcVar4 = "attempted assignment to non-variable";
  while( true ) {
    puVar3 = (undefined4 *)FUN_00436af0(pcVar4);
LAB_004375cc:
    if (iVar2 == 0xb) {
      unaff_w20 = puVar3[0x60];
      unaff_x21 = __denom;
    }
    sVar5 = strlen(DAT_004b0f40);
    pcVar4 = (char *)xmalloc(sVar5 + 1);
    pcVar4 = strcpy(pcVar4,DAT_004b0f40);
    lVar1 = DAT_004a7f38;
    FUN_00436c68();
    __denom = FUN_00437578();
    if (iVar2 != 0xb) goto LAB_004376bc;
    if ((unaff_w20 != 0x2f && unaff_w20 != 0x25) || (__denom != 0)) break;
    if (DAT_004b0de8 == 0) {
      pcVar4 = "division by 0";
    }
    else {
      if (unaff_w20 == 0x2a) {
        __denom = 1;
        goto LAB_004376b8;
      }
      if (unaff_w20 < 0x2b) {
        if (unaff_w20 == 10) {
          __denom = 1;
LAB_004377a8:
          __denom = (long)unaff_x21 >> (__denom & 0x3f);
          goto LAB_004376bc;
        }
        if (unaff_w20 < 0xb) {
          __denom = 1;
LAB_0043765c:
          if (unaff_w20 == 9) {
            __denom = unaff_x21 << (__denom & 0x3f);
LAB_004376bc:
            __ptr_00 = (void *)itos(__denom);
            if (DAT_004b0de8 == 0) {
              if (lVar1 == -1) {
                FUN_00436b84(pcVar4,__ptr_00);
              }
              else {
                FUN_00436bd0(pcVar4,lVar1,__ptr_00);
              }
            }
            __ptr = DAT_004b0f40;
            if ((DAT_004a7f20 != (char *)0x0) && (DAT_004a7f20 == DAT_004b0f40)) {
              DAT_004a7f20 = (char *)0x0;
              DAT_004a7f28 = 0xffffffffffffffff;
              DAT_004a7f30 = 0;
              DAT_004a7f38 = -1;
            }
            free(__ptr_00);
            free(pcVar4);
            if (__ptr != (char *)0x0) {
              free(__ptr);
            }
            DAT_004b0f40 = (char *)0x0;
            return __denom;
          }
        }
        else {
          if (unaff_w20 == 0x25) goto LAB_00437778;
          __denom = 1;
LAB_00437680:
          if (unaff_w20 == 0x26) {
            __denom = __denom & unaff_x21;
            goto LAB_004376bc;
          }
        }
      }
      else {
        if (unaff_w20 == 0x2f) {
LAB_00437778:
          __denom = 1;
          goto LAB_0043777c;
        }
        __denom = 1;
LAB_00437698:
        if (unaff_w20 < 0x30) {
          if (unaff_w20 == 0x2b) {
            __denom = __denom + unaff_x21;
            goto LAB_004376bc;
          }
          if (unaff_w20 == 0x2d) {
            __denom = unaff_x21 - __denom;
            goto LAB_004376bc;
          }
        }
        else {
          if (unaff_w20 == 0x5e) {
            __denom = __denom ^ unaff_x21;
            goto LAB_004376bc;
          }
          if (unaff_w20 == 0x7c) {
            __denom = __denom | unaff_x21;
            goto LAB_004376bc;
          }
        }
      }
      free(pcVar4);
      pcVar4 = "bug: bad expassign token";
    }
  }
  if (unaff_w20 == 0x2a) {
LAB_004376b8:
    __denom = __denom * unaff_x21;
  }
  else {
    if (unaff_w20 < 0x2b) {
      if (unaff_w20 == 10) goto LAB_004377a8;
      if (unaff_w20 < 0xb) goto LAB_0043765c;
      if (unaff_w20 != 0x25) goto LAB_00437680;
    }
    else if (unaff_w20 != 0x2f) goto LAB_00437698;
    if (unaff_x21 == 0x8000000000000000 && __denom == 0xffffffffffffffff) {
      __denom = 0;
      if (unaff_w20 == 0x2f) {
        __denom = 0x8000000000000000;
      }
    }
    else {
LAB_0043777c:
      iVar6 = imaxdiv(unaff_x21,__denom);
      __denom = iVar6.rem;
      if (unaff_w20 == 0x2f) {
        __denom = iVar6.quot;
      }
    }
  }
  goto LAB_004376bc;
}

