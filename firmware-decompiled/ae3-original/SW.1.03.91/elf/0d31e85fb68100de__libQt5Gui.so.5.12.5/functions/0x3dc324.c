// 功能：功能未能确认；可见对 frexp、modf 的调用。
// rea decompile_all
// name: FUN_003dc324
// address: 0x3dc324
// body: available
// range: 0x3dc324-0x3dc79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3dc79c to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003dc324(double param_1,undefined8 param_2,char *param_3,ulong param_4,uint param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  undefined4 local_14;
  double local_10 [2];
  
  if (param_5 == 0) {
    param_5 = 0xf;
  }
  else if (0x10 < param_5) {
    param_5 = 0x10;
  }
  if (param_4 < param_5 + 5) {
LAB_003dc790:
                    /* WARNING: Subroutine does not return */
    FUN_003de62c(param_2,"ASCII conversion buffer too small");
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
    param_4 = param_4 - 1;
    *param_3 = '-';
    param_3 = param_3 + 1;
  }
  if (param_1 < 2.2250738585072014e-308) {
    param_3[0] = '0';
    param_3[1] = '\0';
  }
  else if (param_1 <= 1.79769313486232e+308) {
    frexp(param_1,&local_14);
    local_14 = (int)(local_14 * 0x4d) >> 8;
    uVar10 = (ulong)local_14;
    dVar15 = (double)FUN_003da598(local_14);
    iVar13 = 0;
    while ((uVar9 = (uint)uVar10, dVar15 < 2.2250738585072014e-308 || (dVar15 < param_1))) {
      uVar10 = (ulong)(uVar9 + 1);
      dVar16 = (double)FUN_003da598(uVar10);
      if (1.79769313486232e+308 < dVar16) break;
      iVar13 = 1;
      uVar10 = uVar10 & 0xffffffff;
      dVar15 = dVar16;
    }
    if (iVar13 != 0) {
      local_14 = uVar9;
    }
    bVar2 = false;
    uVar9 = local_14;
    for (param_1 = param_1 / dVar15; 1.0 <= param_1; param_1 = param_1 / 10.0) {
      bVar2 = true;
      uVar9 = uVar9 + 1;
    }
    if (bVar2) {
      local_14 = uVar9;
    }
    if (local_14 < 0xfffffffe) {
      iVar13 = 0;
    }
    else {
      iVar13 = -local_14;
      local_14 = 0;
    }
    uVar9 = 0;
    iVar14 = iVar13;
    do {
      if (iVar13 + uVar9 + 1 < param_5 + iVar14) {
        param_1 = modf(param_1 * 10.0,local_10);
      }
      else {
        local_10[0] = (double)(long)(param_1 * 10.0 + 0.5);
        if (9.0 < local_10[0]) {
          if (iVar13 == 0) {
            bVar3 = false;
            bVar2 = false;
            uVar6 = local_14;
            while ((uVar9 != 0 && (9.0 < local_10[0]))) {
              pcVar12 = param_3 + -1;
              uVar4 = (uint)(byte)param_3[-1];
              if (uVar6 == 0xffffffff) {
                if (param_3[-1] == 0x2e) {
                  bVar2 = true;
                  pcVar12 = param_3 + -2;
                  uVar4 = (uint)(byte)param_3[-2];
                  param_4 = param_4 + 1;
                  uVar6 = 1;
                }
              }
              else {
                uVar6 = uVar6 + 1;
                bVar2 = true;
              }
              uVar9 = uVar9 - 1;
              bVar3 = true;
              param_3 = pcVar12;
              local_10[0] = (double)(int)(uVar4 - 0x2f);
            }
            if (bVar2) {
              local_14 = uVar6;
            }
            if ((!bVar3) || (9.0 < local_10[0])) {
              if (local_14 == 0xffffffff) {
                pcVar12 = param_3 + -1;
                param_3 = param_3 + -1;
                if (*pcVar12 == '.') {
                  param_4 = param_4 + 1;
                  local_14 = 1;
                }
              }
              else {
                local_14 = local_14 + 1;
              }
              local_10[0] = 1.0;
            }
          }
          else {
            local_10[0] = 1.0;
            iVar13 = iVar13 + -1;
            if (uVar9 == 0) {
              iVar14 = iVar14 + -1;
            }
          }
        }
        param_1 = 0.0;
      }
      iVar1 = iVar13 + uVar9;
      if (local_10[0] == 0.0) {
        iVar13 = iVar13 + 1;
        if (uVar9 == 0) {
          iVar14 = iVar14 + 1;
        }
      }
      else {
        bVar2 = false;
        pcVar12 = param_3;
        uVar9 = local_14;
        for (; iVar13 != 0; iVar13 = iVar13 + -1) {
          if (uVar9 != 0xffffffff) {
            if (uVar9 == 0) {
              *pcVar12 = '.';
              param_4 = param_4 - 1;
              pcVar12 = pcVar12 + 1;
            }
            uVar9 = uVar9 - 1;
            bVar2 = true;
          }
          *pcVar12 = '0';
          pcVar12 = pcVar12 + 1;
        }
        if (bVar2) {
          local_14 = uVar9;
        }
        if (local_14 != 0xffffffff) {
          if (local_14 == 0) {
            param_4 = param_4 - 1;
            *pcVar12 = '.';
            pcVar12 = pcVar12 + 1;
          }
          local_14 = local_14 - 1;
        }
        uVar9 = iVar1 + (1 - iVar14);
        iVar14 = 0;
        param_3 = pcVar12 + 1;
        *pcVar12 = (char)(int)local_10[0] + '0';
      }
    } while ((iVar13 + uVar9 < param_5 + iVar14) && (2.2250738585072014e-308 < param_1));
    if (local_14 + 1 < 4) {
      for (lVar8 = 0; 0 < (int)(local_14 - (int)lVar8); lVar8 = lVar8 + 1) {
        param_3[lVar8] = '0';
      }
      if ((int)local_14 < 0) {
        local_14 = 0;
      }
      param_3[(int)local_14] = '\0';
    }
    else {
      *param_3 = 'E';
      if ((int)local_14 < 0) {
        pcVar12 = param_3 + 2;
        param_3[1] = '-';
        uVar10 = (param_4 - uVar9) - 2;
        uVar9 = -local_14;
      }
      else {
        pcVar12 = param_3 + 1;
        uVar10 = (param_4 - uVar9) - 1;
        uVar9 = local_14;
      }
      uVar7 = 1;
      while( true ) {
        uVar6 = uVar9 / 10;
        uVar11 = uVar7 & 0xffffffff;
        *(char *)((long)local_10 + (uVar7 - 1)) = (char)uVar9 + (char)uVar6 * -10 + '0';
        if (uVar6 == 0) break;
        uVar7 = uVar7 + 1;
        uVar9 = uVar6;
      }
      if (uVar10 <= uVar7) goto LAB_003dc790;
      pcVar5 = pcVar12;
      do {
        uVar9 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar9;
        *pcVar5 = *(char *)((long)local_10 + uVar11);
        pcVar5 = pcVar5 + 1;
      } while (uVar9 != 0);
      pcVar12[uVar7] = '\0';
    }
  }
  else {
    builtin_strncpy(param_3,"inf",4);
  }
  return;
}

