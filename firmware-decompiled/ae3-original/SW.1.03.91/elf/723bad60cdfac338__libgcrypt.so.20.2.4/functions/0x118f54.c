// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_00118f54
// address: 0x118f54
// body: available
// range: 0x118f54-0x1191a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x119150 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118f54(long param_1,undefined1 *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 extraout_x9;
  undefined1 *puVar6;
  uint uVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_3 != 0 && param_2 == (undefined1 *)0x0) {
    uVar5 = 0x2d;
  }
  else if ((*(byte *)(param_1 + 0xc0) & 1) == 0) {
    uVar8 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x20);
    if (uVar8 == 0x10 || uVar8 == 8) {
      uVar7 = (uint)uVar8;
      if (((uVar7 - 8 < 9) && (uVar4 = uVar7 & 7, (uVar8 & 7) == 0)) &&
         (param_3 != 0 && param_2 != (undefined1 *)0x0)) {
        uVar8 = uVar8 & 0xffffffff;
        if (uVar8 < param_3 + (long)*(int *)(param_1 + 0xb0)) {
          pcVar9 = *(code **)(*(long *)(param_1 + 0x18) + 0x40);
          puVar6 = param_2;
          if (*(int *)(param_1 + 0xb0) != 0) {
            do {
              uVar4 = *(uint *)(param_1 + 0xb0);
              param_2 = puVar6;
              if (uVar7 <= uVar4) break;
              *(uint *)(param_1 + 0xb0) = uVar4 + 1;
              param_3 = param_3 - 1;
              param_2 = puVar6 + 1;
              *(undefined1 *)(param_1 + (int)uVar4 + 0xa0) = *puVar6;
              puVar6 = param_2;
            } while (param_3 != 0);
            FUN_00118e0c(param_1 + 0x80,param_1 + 0x80,param_1 + 0xa0,uVar8);
            uVar4 = (*pcVar9)(param_1 + 0x240,extraout_x9,extraout_x9);
            *(undefined4 *)(param_1 + 0xb0) = 0;
          }
          if (*(code **)(param_1 + 0x38) == (code *)0x0) {
            lVar1 = param_1 + 0x80;
            while (uVar8 < param_3) {
              FUN_00118e0c(lVar1,lVar1,param_2,uVar8);
              param_3 = param_3 - uVar8;
              uVar3 = (*pcVar9)(param_1 + 0x240,lVar1,lVar1);
              param_2 = param_2 + uVar8;
              if (uVar4 < uVar3) {
                uVar4 = uVar3;
              }
            }
          }
          else if (uVar8 < param_3) {
            iVar2 = 0;
            if (uVar8 != 0) {
              iVar2 = (int)(param_3 / uVar8);
            }
            iVar2 = iVar2 - (uint)(iVar2 * uVar7 == param_3);
            (**(code **)(param_1 + 0x38))(param_1 + 0x240,param_1 + 0x80,&local_10,param_2,iVar2,1);
            local_10 = 0;
            local_8 = 0;
            uVar8 = (ulong)(iVar2 * uVar7);
            param_2 = param_2 + uVar8;
            param_3 = param_3 - uVar8;
          }
          uVar8 = 0;
          if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0010dd0c("cipher-cmac.c",0x5e,"cmac_write");
          }
          do {
            uVar3 = *(uint *)(param_1 + 0xb0);
            if (uVar7 <= uVar3) break;
            *(uint *)(param_1 + 0xb0) = uVar3 + 1;
            puVar6 = param_2 + uVar8;
            uVar8 = uVar8 + 1;
            *(undefined1 *)(param_1 + (int)uVar3 + 0xa0) = *puVar6;
          } while (param_3 != uVar8);
          if (uVar4 != 0) {
            FUN_0010e718(uVar4 + 0x20);
          }
        }
        else {
          uVar8 = 0;
          do {
            uVar4 = *(uint *)(param_1 + 0xb0);
            if (uVar7 <= uVar4) break;
            *(uint *)(param_1 + 0xb0) = uVar4 + 1;
            puVar6 = param_2 + uVar8;
            uVar8 = uVar8 + 1;
            *(undefined1 *)(param_1 + (int)uVar4 + 0xa0) = *puVar6;
          } while (param_3 != uVar8);
        }
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 0x47;
    }
  }
  else {
    uVar5 = 0x9c;
  }
  return uVar5;
}

