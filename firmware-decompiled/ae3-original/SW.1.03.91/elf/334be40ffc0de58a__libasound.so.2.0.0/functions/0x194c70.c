// 功能：功能未能确认；可见对 snd1_ext_parm_mask_refine、snd1_ext_parm_interval_refine 的调用。
// rea decompile_all
// name: FUN_00194c70
// address: 0x194c70
// body: available
// range: 0x194c70-0x194fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00194c70(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  undefined1 auStack_10 [16];
  
  plVar10 = *(long **)(param_1 + 0x1b0);
  plVar1 = plVar10 + 1;
  uVar4 = snd1_ext_parm_mask_refine(param_2 + 4,plVar1,0);
  if (-1 < (int)uVar4) {
    uVar5 = snd1_ext_parm_mask_refine(param_2 + 0x24,plVar1,1);
    uVar7 = uVar4 | uVar5;
    uVar4 = uVar5;
    if ((-1 < (int)uVar5) &&
       (uVar4 = snd1_ext_parm_interval_refine(param_2 + 0x11c,plVar1,2), -1 < (int)uVar4)) {
      uVar6 = snd1_ext_parm_interval_refine(param_2 + 0x128,plVar1,3);
      uVar5 = uVar4 | uVar6;
      uVar4 = uVar6;
      if (-1 < (int)uVar6) {
        uVar5 = uVar5 | uVar7;
        if ((*(uint *)(param_2 + 0x200) & 0xc07) != 0) {
          uVar4 = snd1_pcm_hw_refine_soft(param_1,param_2);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar5 = uVar5 | uVar4;
        }
        uVar7 = FUN_00194bb0(param_2,0xc,0xd,0xe);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        lVar11 = param_2 + 0x14c;
        uVar4 = snd1_ext_parm_interval_refine(lVar11,plVar1,4);
        if (-1 < (int)uVar4) {
          if ((uVar7 | uVar4) != 0) {
            uVar6 = FUN_00194b04(param_2,0xc,0xd,0xe);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            uVar5 = uVar5 | uVar7 | uVar4;
          }
          uVar7 = FUN_00194bb0(param_2,0x10,0x11,0x12);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          lVar2 = param_2 + 0x17c;
          lVar3 = param_2 + 0x158;
          uVar6 = uVar7;
          do {
            uVar8 = snd1_ext_parm_interval_refine(lVar2,plVar1,5);
            if ((int)uVar8 < 0) {
              return uVar8;
            }
            snd1_interval_div(lVar2,lVar11,auStack_10);
            uVar4 = snd1_interval_refine(lVar3,auStack_10);
            uVar8 = uVar8 | uVar4;
            if ((int)uVar4 < 0) goto LAB_00194e94;
            uVar9 = snd1_ext_parm_interval_refine(lVar3,plVar1,6);
            if ((int)uVar9 < 0) {
              return uVar9;
            }
            snd1_interval_mul(lVar11,lVar3,auStack_10);
            uVar4 = snd1_interval_refine(lVar2,auStack_10);
            if ((int)uVar4 < 0) goto LAB_00194e94;
            uVar8 = uVar9 | uVar4 | uVar8;
            uVar6 = uVar6 | uVar8;
          } while (uVar8 != 0);
          if ((uVar6 != 0) && (uVar4 = FUN_00194b04(param_2,0x10,0x11,0x12), (int)uVar4 < 0)) {
            return uVar4;
          }
          snd1_interval_div(lVar2,lVar3,auStack_10);
          uVar4 = snd1_interval_refine(lVar11,auStack_10);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar6 = uVar5 | uVar7 | uVar6;
          if (uVar4 != 0) {
            uVar7 = snd1_ext_parm_interval_refine(lVar11,plVar1,4);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            uVar7 = FUN_00194b04(param_2,0xc,0xd,0xe);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            uVar6 = uVar6 | uVar4;
          }
          *(undefined4 *)(param_2 + 0x208) = 0x10000;
          if ((*(byte *)(plVar10 + 4) & 1) != 0) {
            uVar4 = *(uint *)(plVar10 + 2);
            for (lVar11 = 0; (uint)lVar11 < uVar4; lVar11 = lVar11 + 1) {
              switch(*(undefined4 *)(plVar10[3] + lVar11 * 4)) {
              case 0:
              case 3:
                uVar7 = *(uint *)(param_2 + 0x208) | 0x100;
                break;
              case 1:
              case 4:
                uVar7 = *(uint *)(param_2 + 0x208) | 0x200;
                break;
              default:
                goto switchD_00194f70_caseD_2;
              }
              *(uint *)(param_2 + 0x208) = uVar7;
switchD_00194f70_caseD_2:
            }
          }
          lVar11 = *(long *)(*plVar10 + 0x20);
          if (*(long *)(lVar11 + 0x50) != 0) {
            *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) | 0x80000;
          }
          if (*(long *)(lVar11 + 0x58) == 0) {
            return uVar6;
          }
          *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) | 0x40000;
          return uVar6;
        }
      }
    }
  }
LAB_00194e94:
  return uVar4;
}

