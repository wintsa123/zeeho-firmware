// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0011aed0
// address: 0x11aed0
// body: available
// range: 0x11aed0-0x11b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11b198 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011aed0(long param_1,int param_2,long param_3,ulong param_4,long param_5,ulong param_6)

{
  ulong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  lVar5 = *(long *)(param_1 + 0x18);
  puVar3 = (undefined8 *)(lVar5 + 0x48);
  if (param_2 != 0) {
    puVar3 = (undefined8 *)(lVar5 + 0x40);
  }
  pcVar2 = (code *)*puVar3;
  if (((*(byte *)(param_1 + 0x70) >> 1 & 1) == 0) || ((*(byte *)(param_1 + 0x232) & 1) != 0)) {
    uVar6 = 0x9c;
  }
  else if (*(long *)(lVar5 + 0x20) == 0x10) {
    if (param_4 < param_6) {
      uVar6 = 200;
    }
    else if (((*(byte *)(param_1 + 0x70) >> 3 & 1) == 0) && ((param_6 & 0xf) != 0)) {
      uVar6 = 0x8b;
    }
    else {
      uVar10 = 0;
      lVar5 = param_1 + 0x80;
LAB_0011aff8:
      for (; 0xf < param_6; param_6 = param_6 - 0x10) {
        lVar8 = *(long *)(param_1 + 0x220) + 1;
        uVar7 = -lVar8 & 0xffff;
        if (uVar7 != 0) {
          uVar11 = param_6 >> 4;
          if (uVar7 < param_6 >> 4) {
            uVar11 = uVar7;
          }
          if (*(code **)(param_1 + 0x50) != (code *)0x0) goto code_r0x0011b10c;
          goto LAB_0011b148;
        }
        *(long *)(param_1 + 0x220) = lVar8;
        FUN_0011ace4(param_1,lVar8,auStack_20);
        if (param_2 != 0) {
          FUN_0011ae94(param_1 + 0x90,param_5,1);
        }
        FUN_0011ad78(lVar5,auStack_20);
        FUN_0011ac24(param_3,lVar5,param_5,0x10);
        uVar4 = (*pcVar2)(param_1 + 0x240,param_3,param_3);
        if (uVar10 < uVar4) {
          uVar10 = uVar4;
        }
        FUN_0011ad78(param_3,lVar5);
        if (param_2 == 0) {
          FUN_0011ae94(param_1 + 0x90,param_3,1);
        }
        param_5 = param_5 + 0x10;
        param_3 = param_3 + 0x10;
      }
      if (param_6 != 0) {
        lVar5 = param_1 + 0x80;
        FUN_0011ad78(lVar5,param_1 + 0xc0);
        uVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,auStack_10,lVar5);
        if (uVar10 < uVar4) {
          uVar10 = uVar4;
        }
        if (param_2 == 0) {
          FUN_0011abd0(auStack_20,auStack_10,0x10);
          FUN_0011abd0(auStack_20,param_5,param_6);
          FUN_0011ad78(auStack_20,auStack_10);
          auStack_20[param_6] = 0x80;
          FUN_0011abd0(param_3,auStack_20,param_6);
          FUN_0011ad78(param_1 + 0x90,auStack_20);
        }
        else {
          FUN_0011abd0(auStack_20,param_5,param_6);
          memset(auStack_20 + param_6,0,0x10 - param_6);
          auStack_20[param_6] = 0x80;
          FUN_0011ad78(param_1 + 0x90,auStack_20);
          FUN_0011ac24(param_3,param_5,auStack_10,param_6);
        }
      }
      if ((*(byte *)(param_1 + 0x70) >> 3 & 1) != 0) {
        FUN_0011ac24(param_1 + 0x1e0,param_1 + 0x90,param_1 + 0x80,0x10);
        FUN_0011ad78(extraout_x9,param_1 + 0xd0);
        uVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))
                          (param_1 + 0x240,extraout_x9_00,extraout_x9_00);
        if (uVar10 < uVar4) {
          uVar10 = uVar4;
        }
        *(byte *)(param_1 + 0x232) = *(byte *)(param_1 + 0x232) | 1;
      }
      if (uVar10 != 0) {
        FUN_0010e718(uVar10 + 0x20);
      }
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xc;
  }
  return uVar6;
code_r0x0011b10c:
  uVar7 = (**(code **)(param_1 + 0x50))(param_1,param_3,param_5,uVar11,param_2);
  lVar8 = (uVar11 - uVar7) * 0x10;
  param_5 = param_5 + lVar8;
  param_3 = param_3 + lVar8;
  param_6 = param_6 + (uVar11 - uVar7) * -0x10;
  uVar11 = uVar7;
  if (uVar7 != 0) {
LAB_0011b148:
    if (param_2 != 0) {
      FUN_0011ae94(param_1 + 0x90,param_5,uVar11);
    }
    lVar8 = param_5 + param_6;
    uVar7 = uVar11;
    lVar9 = param_3;
    do {
      uVar1 = *(long *)(param_1 + 0x220) + 1;
      *(ulong *)(param_1 + 0x220) = uVar1;
      if ((uVar1 & 0xffff) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd34("c->u_mode.ocb.data_nblocks & table_size_mask","cipher-ocb.c",0x227,"ocb_crypt"
                    );
      }
      uVar4 = ((uint)uVar1 & 0xaaaaaaaa) >> 1 | ((uint)uVar1 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      FUN_0011ad78(lVar5,param_1 + (long)(int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10) * 0x10 + 0xe0);
      FUN_0011ac24(lVar9,lVar5,param_5,0x10);
      param_5 = param_5 + 0x10;
      uVar4 = (*pcVar2)(param_1 + 0x240,lVar9,lVar9);
      if (uVar10 < uVar4) {
        uVar10 = uVar4;
      }
      param_3 = lVar9 + 0x10;
      FUN_0011ad78(lVar9,lVar5);
      param_6 = lVar8 - param_5;
      uVar7 = uVar7 - 1;
      lVar9 = param_3;
    } while (uVar7 != 0);
    if (param_2 == 0) {
      FUN_0011ae94(param_1 + 0x90,param_3 + uVar11 * -0x10,uVar11);
    }
  }
  goto LAB_0011aff8;
}

