// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: skip_to_histexp
// address: 0x440910
// body: available
// range: 0x440910-0x440c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong skip_to_histexp(long param_1,int param_2,byte *param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  char *__s;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  int iVar15;
  int iVar17;
  mbstate_t local_38;
  mbstate_t local_30;
  mbstate_t local_28;
  mbstate_t local_8;
  
  uVar13 = (ulong)param_2;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar10 = strlen((char *)(param_1 + uVar13));
  uVar7 = no_longjmp_on_fatal_error;
  lVar2 = uVar13 + sVar10;
  if ((param_4 & 1) != 0) {
    no_longjmp_on_fatal_error = 1;
  }
  iVar14 = 0;
  bVar6 = false;
  bVar5 = false;
  iVar8 = 0;
  iVar15 = 0;
  iVar16 = 0;
  iVar12 = 0;
LAB_00440994:
  do {
    iVar9 = iVar8;
    iVar17 = (int)uVar13;
    lVar11 = (long)iVar17;
    __s = (char *)(param_1 + lVar11);
    bVar4 = *(byte *)(param_1 + lVar11);
    if (bVar4 == 0) {
LAB_00440b04:
      no_longjmp_on_fatal_error = uVar7;
      return uVar13 & 0xffffffff;
    }
    if (bVar5) {
      if (locale_mb_cur_max < 2) {
LAB_004409e4:
        uVar13 = (ulong)(iVar17 + 1);
      }
      else {
        iVar8 = FUN_0043db6c();
        if (iVar8 == 0) {
          local_28 = local_8;
          uVar13 = mbrlen(__s,lVar2 - lVar11,&local_8);
        }
        else {
          uVar13 = 1;
        }
        if (0xfffffffffffffffd < uVar13) {
          local_8 = local_28;
          goto LAB_004409e4;
        }
LAB_00440bf8:
        uVar1 = iVar17 + (int)uVar13;
        if (uVar13 == 0) {
          uVar1 = iVar17 + 1;
        }
        uVar13 = (ulong)uVar1;
      }
LAB_00440aac:
      bVar5 = false;
      iVar8 = iVar9;
      goto LAB_00440994;
    }
    iVar8 = iVar9;
    if (bVar4 != 0x5c) {
      bVar3 = bVar6;
      if (bVar4 != 0x60) {
        bVar3 = false;
      }
      if (bVar3) {
        uVar13 = (ulong)(iVar17 + 1);
        bVar6 = false;
        iVar8 = iVar15;
        iVar12 = iVar16;
        goto LAB_00440994;
      }
      if (bVar4 != 0x60) {
        if (iVar9 == 0) {
          if (bVar4 == *param_3) goto LAB_00440b04;
LAB_00440a70:
          if (bVar4 == 0x27) {
            uVar13 = FUN_0043eb7c(param_1,lVar2,iVar17 + 1,0);
LAB_00440a88:
            uVar13 = uVar13 & 0xffffffff;
            goto LAB_00440994;
          }
          if (posixly_correct == 0) {
            if (bVar4 != 0x22) goto LAB_00440ad0;
            iVar9 = 1 - iVar9;
            uVar13 = (ulong)(iVar17 + 1);
            iVar12 = iVar9;
            goto LAB_00440aac;
          }
          if (bVar4 == 0x22) {
            uVar13 = FUN_0043f864(param_1,lVar2,iVar17 + 1,0);
            goto LAB_00440a88;
          }
LAB_00440ad0:
          if ((((bVar4 & 0xfd) == 0x3c || bVar4 == 0x24) && (__s[1] == '(')) && (__s[2] != '(')) {
            uVar13 = (ulong)(iVar17 + 2);
            if (__s[2] == '\0') goto LAB_00440b04;
            iVar14 = iVar14 + 1;
            iVar8 = 0;
            iVar15 = iVar9;
            iVar16 = iVar9;
            iVar12 = 0;
            goto LAB_00440994;
          }
          if (bVar4 == 0x29 && iVar14 != 0) {
            iVar14 = iVar14 + -1;
            uVar13 = (ulong)(iVar17 + 1);
            iVar8 = iVar16;
            iVar12 = iVar16;
            goto LAB_00440994;
          }
          if (!bVar6) {
            if (1 < locale_mb_cur_max) {
              iVar8 = FUN_0043db6c();
              if (iVar8 == 0) {
                local_38 = local_8;
                uVar13 = mbrlen(__s,lVar2 - lVar11,&local_8);
              }
              else {
                uVar13 = 1;
              }
              if (uVar13 < 0xfffffffffffffffe) goto LAB_00440bf8;
              local_8 = local_38;
            }
            goto LAB_004409e4;
          }
          if (1 < locale_mb_cur_max) {
            iVar9 = FUN_0043db6c();
            if (iVar9 == 0) {
              local_30 = local_8;
              uVar13 = mbrlen(__s,lVar2 - lVar11,&local_8);
            }
            else {
              uVar13 = 1;
            }
            if (uVar13 < 0xfffffffffffffffe) {
              uVar1 = iVar17 + (int)uVar13;
              if (uVar13 == 0) {
                uVar1 = iVar17 + 1;
              }
              uVar13 = (ulong)uVar1;
              goto LAB_00440994;
            }
            local_8 = local_30;
          }
        }
        else if (bVar4 == *param_3) {
          if (__s[1] != '\"') goto LAB_00440b04;
        }
        else if (bVar4 != 0x27) goto LAB_00440a70;
        uVar13 = (ulong)(iVar17 + 1);
        goto LAB_00440994;
      }
      uVar13 = (ulong)(iVar17 + 1);
      bVar6 = true;
      iVar8 = 0;
      iVar15 = iVar9;
      iVar16 = iVar12;
      iVar12 = 0;
      goto LAB_00440994;
    }
    uVar13 = (ulong)(iVar17 + 1);
    bVar5 = true;
  } while( true );
}

