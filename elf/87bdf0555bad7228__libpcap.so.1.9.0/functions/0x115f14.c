// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00115f14
// address: 0x115f14
// body: available
// range: 0x115f14-0x116217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x115f6c to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x116010 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x116028 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1160c4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115f14(undefined8 param_1,long param_2,uint param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_4;
  
  uVar1 = (uint)param_4 & 0xff;
  uVar9 = param_4 >> 8 & 0xff;
  uVar10 = param_4 >> 0x10 & 0xff;
  iVar3 = (int)uVar9;
  local_4 = param_3;
  if (param_2 == 0) {
    if (uVar1 != 4) {
      if (4 < uVar1) {
LAB_00115ff4:
        if (uVar1 == 6) {
LAB_001161c4:
          uVar5 = FUN_00115958(param_1,local_4,uVar9,uVar10);
          return uVar5;
        }
        if (uVar1 < 6) {
LAB_001161ac:
          uVar5 = FUN_00113f64(param_1,local_4,uVar9,uVar10);
          return uVar5;
        }
        if (uVar1 == 7) {
          if (iVar3 == 7) {
            uVar9 = 0x11;
          }
          else if (iVar3 != 6) {
            if (iVar3 == 5) {
              uVar9 = 0x84;
            }
            else {
              if (iVar3 != 0) goto LAB_0011613c;
              uVar9 = 0xffffffff;
            }
          }
          if (0xffff < local_4) goto LAB_001160b8;
          uVar5 = FUN_00115740(param_1,local_4,local_4,uVar9,uVar10);
          uVar6 = FUN_0011584c(param_1,local_4,local_4,uVar9,uVar10);
          goto LAB_00116100;
        }
LAB_00116008:
        if (uVar1 != 0xff) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pcVar8 = "syntax error in filter expression";
        goto LAB_00116024;
      }
      if (uVar1 < 3) {
        iVar4 = 0;
        if (iVar3 == 0xc) goto LAB_00115fd0;
LAB_00116014:
        if (iVar3 != 1) {
          if ((param_2 == 0) && (uVar1 == 2)) {
            bVar2 = false;
            iVar3 = -1;
            for (uVar7 = local_4; uVar7 != 0; uVar7 = uVar7 << 8) {
              if ((uVar7 & 0xff000000) != 0) {
                if (bVar2) {
                  local_4 = uVar7;
                }
                goto LAB_00115fe0;
              }
              iVar3 = iVar3 << 8;
              bVar2 = true;
            }
            if (bVar2) {
              local_4 = 0;
            }
          }
          else {
            local_4 = local_4 << (ulong)(0x20U - iVar4 & 0x1f);
            iVar3 = -1 << (ulong)(0x20U - iVar4 & 0x1f);
          }
LAB_00115fe0:
          uVar5 = FUN_0011517c(param_1,local_4,iVar3,uVar9,uVar10,uVar1);
          return uVar5;
        }
        pcVar8 = "illegal link layer address";
        goto LAB_00116024;
      }
LAB_00115f88:
      if (iVar3 == 7) {
        uVar9 = 0x11;
      }
      else if (iVar3 != 6) {
        if (iVar3 == 5) {
          uVar9 = 0x84;
        }
        else {
          if (iVar3 != 0) goto LAB_00115fa4;
          uVar9 = 0xffffffff;
        }
      }
      if (0xffff < local_4) {
LAB_001160b8:
                    /* WARNING: Subroutine does not return */
        FUN_0010f434(param_1,"illegal port number %u > 65535",local_4);
      }
      uVar5 = FUN_00115560(param_1,local_4,uVar9,uVar10);
      uVar6 = FUN_00115650(param_1,local_4,uVar9,uVar10);
LAB_00116100:
      FUN_001101b4(uVar6,uVar5);
      return uVar5;
    }
  }
  else if (iVar3 == 0xc) {
    iVar3 = FUN_0011accc();
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(param_1,"malformed decnet address \'%s\'",param_2);
    }
    if (uVar1 != 4) {
      if (4 < uVar1) {
        if (uVar1 == 6) goto LAB_001161c4;
        if (uVar1 < 6) goto LAB_001161ac;
        if (uVar1 == 7) {
LAB_0011613c:
          pcVar8 = "illegal qualifier of \'portrange\'";
          goto LAB_00116024;
        }
        goto LAB_00116008;
      }
      if (uVar1 < 3) {
LAB_00115fd0:
        uVar9 = 0xc;
        iVar3 = 0;
        goto LAB_00115fe0;
      }
LAB_00115fa4:
      pcVar8 = "illegal qualifier of \'port\'";
      goto LAB_00116024;
    }
  }
  else {
    iVar4 = FUN_0011ac70(param_2,&local_4);
    if (uVar1 != 4) {
      if (4 < uVar1) goto LAB_00115ff4;
      if (uVar1 < 3) goto LAB_00116014;
      goto LAB_00115f88;
    }
  }
  pcVar8 = "\'gateway\' requires a name";
LAB_00116024:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar8);
}

