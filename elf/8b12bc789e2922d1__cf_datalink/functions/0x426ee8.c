// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00426ee8
// address: 0x426ee8
// body: available
// range: 0x426ee8-0x4270fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00426ee8(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  lVar1 = (long)param_2 - (long)param_1;
  if (0x100 < lVar1) {
    if (param_3 != 0) {
      plVar8 = param_2;
LAB_00426f28:
      lVar6 = param_1[2];
      param_3 = param_3 + -1;
      lVar4 = plVar8[-2];
      lVar7 = *param_1;
      lVar1 = ((long)plVar8 - (long)param_1 >> 4) - ((long)plVar8 - (long)param_1 >> 0x3f) >> 1;
      lVar3 = param_1[lVar1 * 2];
      if (lVar6 < lVar3) {
        if (lVar3 < lVar4) {
LAB_004270d8:
          *param_1 = lVar3;
          param_1[lVar1 * 2] = lVar7;
          lVar3 = param_1[1];
          param_1[1] = param_1[lVar1 * 2 + 1];
          param_1[lVar1 * 2 + 1] = lVar3;
          lVar6 = *param_1;
          lVar7 = param_1[2];
          goto LAB_00426f7c;
        }
        if (lVar6 < lVar4) {
LAB_00426ff8:
          *param_1 = lVar4;
          plVar8[-2] = lVar7;
          lVar1 = param_1[1];
          param_1[1] = plVar8[-1];
          plVar8[-1] = lVar1;
          lVar6 = *param_1;
          lVar7 = param_1[2];
          goto LAB_00426f7c;
        }
      }
      else if (lVar4 <= lVar6) {
        if (lVar3 < lVar4) goto LAB_00426ff8;
        goto LAB_004270d8;
      }
      lVar1 = param_1[1];
      *param_1 = lVar6;
      param_1[1] = param_1[3];
      param_1[2] = lVar7;
      param_1[3] = lVar1;
LAB_00426f7c:
      lVar1 = plVar8[-2];
      plVar5 = plVar8;
      param_2 = param_1 + 2;
      do {
        if (lVar6 <= lVar7) {
          plVar2 = plVar5 + -2;
          if (lVar6 < lVar1) {
            plVar5 = plVar5 + -4;
            do {
              plVar2 = plVar5;
              lVar1 = *plVar2;
              plVar5 = plVar2 + -2;
            } while (lVar6 < lVar1);
          }
          plVar5 = plVar2;
          if (plVar5 <= param_2) goto LAB_00427028;
          *param_2 = lVar1;
          *plVar5 = lVar7;
          lVar1 = param_2[1];
          param_2[1] = plVar5[1];
          plVar5[1] = lVar1;
          lVar1 = plVar5[-2];
          lVar6 = *param_1;
        }
        param_2 = param_2 + 2;
        lVar7 = *param_2;
      } while( true );
    }
LAB_0042704c:
    lVar3 = (lVar1 >> 4) + -2 >> 1;
    plVar8 = param_1 + lVar3 * 2;
    while( true ) {
      FUN_00426da8(param_1,lVar3,lVar1 >> 4,*plVar8,plVar8[1],param_4);
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      plVar8 = plVar8 + -2;
    }
    do {
      plVar8 = param_2 + -2;
      lVar1 = *plVar8;
      lVar3 = param_2[-1];
      *plVar8 = *param_1;
      param_2[-1] = param_1[1];
      FUN_00426da8(param_1,0,(long)plVar8 - (long)param_1 >> 4,lVar1,lVar3,param_4);
      param_2 = plVar8;
    } while (0x10 < (long)plVar8 - (long)param_1);
  }
  return;
LAB_00427028:
  FUN_00426ee8(param_2,plVar8,param_3,param_4);
  lVar1 = (long)param_2 - (long)param_1;
  if (lVar1 < 0x101) {
    return;
  }
  plVar8 = param_2;
  if (param_3 == 0) goto LAB_0042704c;
  goto LAB_00426f28;
}

