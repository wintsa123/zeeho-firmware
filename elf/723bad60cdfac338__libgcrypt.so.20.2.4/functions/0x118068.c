// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00118068
// address: 0x118068
// body: available
// range: 0x118068-0x1182a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1180ec to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118068(long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long extraout_x9;
  long extraout_x9_00;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 local_10 [2];
  
  uVar9 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
  uVar8 = (uint)uVar9;
  if ((uVar8 - 8 < 9) && (uVar10 = uVar8 & 7, (uVar9 & 7) == 0)) {
    if (param_3 < param_5) {
      uVar6 = 200;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0xb0);
      pcVar5 = *(code **)(*(long *)(param_1 + 0x18) + 0x40);
      if (uVar4 != 0) {
        if (uVar8 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_0010dd34("c->unused < blocksize","cipher-ctr.c",0x3a,"_gcry_cipher_ctr_encrypt");
        }
        uVar3 = (long)(int)uVar4;
        if (param_5 < (ulong)(long)(int)uVar4) {
          uVar3 = param_5;
        }
        FUN_00118000(param_2,param_4,param_1 + (long)(int)(uVar8 - uVar4) + 0xa0,uVar3);
        param_4 = param_4 + extraout_x9;
        param_2 = param_2 + extraout_x9;
        param_5 = param_5 - extraout_x9;
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) - (int)extraout_x9;
      }
      uVar9 = uVar9 & 0xffffffff;
      uVar3 = 0;
      if (uVar9 != 0) {
        uVar3 = param_5 / uVar9;
      }
      lVar7 = param_2;
      lVar12 = param_4;
      if ((uVar3 != 0) && (*(code **)(param_1 + 0x48) != (code *)0x0)) {
        lVar11 = uVar9 * uVar3;
        lVar12 = param_4 + lVar11;
        lVar7 = param_2 + lVar11;
        param_5 = param_5 - lVar11;
        (**(code **)(param_1 + 0x48))(param_1 + 0x240,param_1 + 0x90,param_2,param_4,uVar3);
      }
      if (param_5 != 0) {
        do {
          uVar4 = (*pcVar5)(param_1 + 0x240,local_10,param_1 + 0x90);
          if (uVar10 < uVar4) {
            uVar10 = uVar4;
          }
          lVar11 = (long)(int)uVar8;
          do {
            if ((int)lVar11 < 1) break;
            lVar11 = lVar11 + -1;
            cVar1 = *(char *)(param_1 + lVar11 + 0x90) + '\x01';
            *(char *)(param_1 + lVar11 + 0x90) = cVar1;
          } while (cVar1 == '\0');
          uVar3 = param_5;
          if (uVar9 < param_5) {
            uVar3 = uVar9;
          }
          FUN_00118000(lVar7,lVar12,local_10,uVar3);
          lVar7 = lVar7 + extraout_x9_00;
          lVar12 = lVar12 + extraout_x9_00;
          param_5 = param_5 - extraout_x9_00;
        } while (param_5 != 0);
        iVar2 = uVar8 - (int)extraout_x9_00;
        *(int *)(param_1 + 0xb0) = iVar2;
        if (iVar2 != 0) {
          lVar12 = param_1 + 0xa0 + extraout_x9_00;
          uVar9 = (ulong)(long)iVar2 >> 3;
          lVar11 = uVar9 * 8;
          for (lVar7 = 0; lVar11 != lVar7; lVar7 = lVar7 + 8) {
            *(undefined8 *)(lVar12 + lVar7) =
                 *(undefined8 *)((long)local_10 + lVar7 + extraout_x9_00);
          }
          for (lVar7 = 0; lVar7 != (long)iVar2 + uVar9 * -8; lVar7 = lVar7 + 1) {
            *(undefined1 *)(lVar12 + lVar11 + lVar7) =
                 *(undefined1 *)((long)local_10 + lVar7 + lVar11 + extraout_x9_00);
          }
        }
        local_10[0] = 0;
        local_10[1] = 0;
        if (uVar10 != 0) {
          FUN_0010e718(uVar10 + 0x20);
        }
      }
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0x8b;
  }
  return uVar6;
}

