// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0013ad78
// address: 0x13ad78
// body: available
// range: 0x13ad78-0x13b08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13b048 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13b068 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13b088 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0013ad78(byte *param_1,int param_2,ulong *param_3,long *param_4,long *param_5,
                   long param_6,byte *param_7)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ulong uVar12;
  
  *param_4 = 0;
  if (param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("digcnt > 0","./strtod_l.c",0x168,"str_to_mpn");
  }
  uVar12 = 0;
  iVar6 = 0;
LAB_0013add8:
  bVar2 = *param_1;
  pbVar5 = param_1;
  if (9 < (byte)(bVar2 - 0x30)) {
    if ((param_7 != (byte *)0x0) && (*param_7 == bVar2)) {
      if (param_7[1] == 0) {
        pbVar5 = param_1 + 1;
        bVar2 = param_1[1];
        goto LAB_0013ae04;
      }
      if (param_1[1] == param_7[1]) {
        pbVar5 = param_1 + 2;
        pbVar11 = param_7 + 2;
        do {
          bVar1 = *pbVar11;
          bVar2 = *pbVar5;
          if (bVar1 == 0) goto LAB_0013ae04;
          pbVar5 = pbVar5 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar1 == bVar2);
      }
    }
    pbVar5 = param_1 + param_6;
    bVar2 = *pbVar5;
  }
LAB_0013ae04:
  param_1 = pbVar5 + 1;
  iVar6 = iVar6 + 1;
  param_2 = param_2 + -1;
  uVar12 = uVar12 * 10 + -0x30 + (ulong)bVar2;
  if (param_2 != 0) {
    if (iVar6 == 0x13) {
      if (*param_4 == 0) {
        *param_3 = uVar12;
        uVar12 = 0;
        *param_4 = 1;
        iVar6 = 0;
      }
      else {
        uVar3 = FUN_001413d0(param_3,param_3,*param_4,10000000000000000000);
        uVar4 = *param_3;
        lVar7 = *param_4;
        uVar12 = uVar4 + uVar12;
        *param_3 = uVar12;
        puVar9 = param_3;
        if (uVar12 < uVar4) {
          do {
            puVar9 = puVar9 + 1;
            lVar7 = lVar7 + -1;
            if (lVar7 == 0) {
              uVar3 = uVar3 + 1;
              break;
            }
            uVar12 = *puVar9;
            *puVar9 = uVar12 + 1;
          } while (uVar12 + 1 == 0);
        }
        if (uVar3 == 0) {
          uVar12 = 0;
          iVar6 = 0;
        }
        else {
          if (0x35d < *param_4) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("*nsize < MPNSIZE","./strtod_l.c",0x179,"str_to_mpn");
          }
          param_3[*param_4] = uVar3;
          uVar12 = 0;
          iVar6 = 0;
          *param_4 = *param_4 + 1;
        }
      }
    }
    goto LAB_0013add8;
  }
  lVar7 = *param_5;
  if ((lVar7 < 1) || (0x13 - iVar6 < lVar7)) {
    uVar10 = *(undefined8 *)(&DAT_00212510 + (long)iVar6 * 8);
    lVar8 = *param_4;
  }
  else {
    *param_5 = 0;
    uVar10 = *(undefined8 *)(&DAT_00212510 + (lVar7 + iVar6) * 8);
    lVar8 = *param_4;
    uVar12 = uVar12 * *(long *)(&DAT_00212510 + lVar7 * 8);
  }
  if (lVar8 == 0) {
    *param_3 = uVar12;
    *param_4 = 1;
  }
  else {
    uVar3 = FUN_001413d0(param_3,param_3,lVar8,uVar10);
    uVar4 = *param_3;
    lVar7 = *param_4;
    uVar12 = uVar12 + uVar4;
    *param_3 = uVar12;
    puVar9 = param_3;
    if (uVar12 < uVar4) {
      do {
        puVar9 = puVar9 + 1;
        lVar7 = lVar7 + -1;
        if (lVar7 == 0) {
          uVar3 = uVar3 + 1;
          if (uVar3 == 0) {
            return param_1;
          }
          goto LAB_0013afc0;
        }
        uVar12 = *puVar9;
        *puVar9 = uVar12 + 1;
      } while (uVar12 + 1 == 0);
    }
    if (uVar3 != 0) {
LAB_0013afc0:
      lVar7 = *param_4;
      if (0x35d < lVar7) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*nsize < MPNSIZE","./strtod_l.c",0x1b1,"str_to_mpn");
      }
      *param_4 = lVar7 + 1;
      param_3[lVar7] = uVar3;
      return param_1;
    }
  }
  return param_1;
}

