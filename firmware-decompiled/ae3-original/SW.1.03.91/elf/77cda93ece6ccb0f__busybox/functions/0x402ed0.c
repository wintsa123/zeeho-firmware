// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_00402ed0
// address: 0x402ed0
// body: available
// range: 0x402ed0-0x402fab inclusive
// range: 0x402fb0-0x4030eb inclusive
// range: 0x4030f0-0x403183 inclusive
// range: 0x403188-0x403217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4031d4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4031f4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403214 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00402ed0(byte *param_1,int param_2,ulong *param_3,long *param_4,long *param_5,
                   long param_6,byte *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  undefined8 uVar10;
  ulong *puVar11;
  ulong uVar12;
  
  *param_4 = 0;
  if (param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("digcnt > 0","./strtod_l.c",0x16e,"str_to_mpn");
  }
  uVar12 = 0;
  iVar6 = 0;
LAB_00402f20:
  bVar9 = *param_1;
  if ((byte)(bVar9 - 0x30) < 10) {
LAB_00402f50:
    uVar12 = uVar12 * 10 + -0x30 + (ulong)bVar9;
  }
  else {
    if ((param_7 == (byte *)0x0) || (*param_7 != bVar9)) {
LAB_00402f48:
      param_1 = param_1 + param_6;
      bVar9 = *param_1;
      goto LAB_00402f50;
    }
    if (param_7[1] != 0) {
      if (param_1[1] == param_7[1]) {
        lVar8 = 2;
        do {
          pbVar2 = param_7 + lVar8;
          if (*pbVar2 == 0) {
            param_1 = param_1 + lVar8;
            bVar9 = *param_1;
            goto LAB_00402fd4;
          }
          pbVar1 = param_1 + lVar8;
          lVar8 = lVar8 + 1;
        } while (*pbVar1 == *pbVar2);
      }
      goto LAB_00402f48;
    }
    param_1 = param_1 + 1;
    bVar9 = *param_1;
LAB_00402fd4:
    uVar12 = uVar12 * 10 + -0x30 + (ulong)bVar9;
  }
  param_1 = param_1 + 1;
  if (param_2 != 1) {
    iVar6 = iVar6 + 1;
    param_2 = param_2 + -1;
    if (iVar6 == 0x13) {
      if (*param_4 == 0) {
        *param_3 = uVar12;
        uVar12 = 0;
        *param_4 = 1;
        iVar6 = 0;
      }
      else {
        uVar3 = FUN_0041f978(param_3,param_3,*param_4,10000000000000000000);
        uVar5 = *param_3;
        lVar8 = *param_4;
        uVar12 = uVar5 + uVar12;
        *param_3 = uVar12;
        puVar11 = param_3;
        if (uVar12 < uVar5) {
          do {
            puVar11 = puVar11 + 1;
            lVar8 = lVar8 + -1;
            if (lVar8 == 0) {
              uVar3 = uVar3 + 1;
              break;
            }
            uVar12 = *puVar11;
            *puVar11 = uVar12 + 1;
          } while (uVar12 + 1 == 0);
        }
        if (uVar3 == 0) {
          uVar12 = 0;
          iVar6 = 0;
        }
        else {
          if (0x35d < *param_4) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("*nsize < ((((1 + ((113 - (-16381) + 2) * 10) / 3)+((64)-1))/(64)) + 2)",
                         "./strtod_l.c",0x17f,"str_to_mpn");
          }
          param_3[*param_4] = uVar3;
          uVar12 = 0;
          iVar6 = 0;
          *param_4 = *param_4 + 1;
        }
      }
    }
    goto LAB_00402f20;
  }
  iVar6 = iVar6 + 1;
  lVar8 = *param_5;
  if ((lVar8 < 1) || (0x13 - iVar6 < lVar8)) {
    uVar10 = *(undefined8 *)(&DAT_004ed4b0 + (long)iVar6 * 8);
    lVar7 = *param_4;
  }
  else {
    *param_5 = 0;
    uVar10 = *(undefined8 *)(&DAT_004ed4b0 + (lVar8 + iVar6) * 8);
    lVar7 = *param_4;
    uVar12 = uVar12 * *(long *)(&DAT_004ed4b0 + lVar8 * 8);
  }
  if (lVar7 == 0) {
    *param_3 = uVar12;
    *param_4 = 1;
  }
  else {
    lVar7 = FUN_0041f978(param_3,param_3,lVar7,uVar10);
    uVar3 = *param_3;
    lVar8 = *param_4;
    uVar12 = uVar12 + uVar3;
    *param_3 = uVar12;
    puVar11 = param_3;
    if (uVar12 < uVar3) {
      do {
        puVar11 = puVar11 + 1;
        lVar8 = lVar8 + -1;
        if (lVar8 == 0) {
          lVar8 = 1;
          goto LAB_0040313c;
        }
        uVar12 = *puVar11;
        *puVar11 = uVar12 + 1;
      } while (uVar12 + 1 == 0);
    }
    lVar8 = 0;
LAB_0040313c:
    if (lVar7 + lVar8 != 0) {
      lVar4 = *param_4;
      if (0x35d < lVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("*nsize < ((((1 + ((113 - (-16381) + 2) * 10) / 3)+((64)-1))/(64)) + 2)",
                     "./strtod_l.c",0x1b7,"str_to_mpn");
      }
      *param_4 = lVar4 + 1;
      param_3[lVar4] = lVar7 + lVar8;
      return param_1;
    }
  }
  return param_1;
}

