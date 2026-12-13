// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: pixman_region_translate
// address: 0x13ea1c
// body: available
// range: 0x13ea1c-0x13ecb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ecac to 0x13c350 FUN_0013c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_region_translate(long *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
  iVar1 = (short)*param_1 + param_2;
  iVar2 = *(short *)((long)param_1 + 2) + param_3;
  iVar3 = *(short *)((long)param_1 + 4) + param_2;
  iVar4 = *(short *)((long)param_1 + 6) + param_3;
  *(short *)param_1 = (short)iVar1;
  *(short *)((long)param_1 + 2) = (short)iVar2;
  *(short *)((long)param_1 + 4) = (short)iVar3;
  *(short *)((long)param_1 + 6) = (short)iVar4;
  plVar6 = (long *)param_1[1];
  if ((int)(iVar1 + 0x8000U | iVar2 + 0x8000U | 0x7fffU - iVar3 | 0x7fffU - iVar4) < 0) {
    if ((int)(iVar3 + 0x8000U | iVar4 + 0x8000U | 0x7fffU - iVar1 | 0x7fffU - iVar2) < 1) {
      *(short *)((long)param_1 + 4) = (short)iVar1;
      *(short *)((long)param_1 + 6) = (short)iVar2;
      if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
        free(plVar6);
      }
      param_1[1] = (long)PTR_DAT_001592d0;
    }
    else {
      if (iVar1 < -0x8000) {
        *(short *)param_1 = -0x8000;
      }
      else if (0x7fff < iVar3) {
        *(short *)((long)param_1 + 4) = 0x7fff;
      }
      if (iVar2 < -0x8000) {
        *(short *)((long)param_1 + 2) = -0x8000;
      }
      else if (0x7fff < iVar4) {
        *(short *)((long)param_1 + 6) = 0x7fff;
      }
      if (plVar6 != (long *)0x0) {
        uVar7 = plVar6[1];
        uVar10 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          plVar6 = plVar6 + 2;
          plVar8 = plVar6;
          plVar9 = plVar6;
          while (uVar5 = (int)uVar10 - 1, uVar10 = (ulong)uVar5, uVar5 != 0xffffffff) {
            iVar1 = (short)*plVar9 + param_2;
            *(short *)plVar8 = (short)iVar1;
            iVar2 = *(short *)((long)plVar9 + 2) + param_3;
            *(short *)((long)plVar8 + 2) = (short)iVar2;
            iVar3 = *(short *)((long)plVar9 + 4) + param_2;
            *(short *)((long)plVar8 + 4) = (short)iVar3;
            iVar4 = *(short *)((long)plVar9 + 6) + param_3;
            *(short *)((long)plVar8 + 6) = (short)iVar4;
            if ((int)(iVar3 + 0x8000U | iVar4 + 0x8000U | 0x7fffU - iVar1 | 0x7fffU - iVar2) < 1) {
              *(long *)(param_1[1] + 8) = *(long *)(param_1[1] + 8) + -1;
            }
            else {
              if (iVar1 < -0x8000) {
                *(short *)plVar8 = -0x8000;
              }
              else if (0x7fff < iVar3) {
                *(short *)((long)plVar8 + 4) = 0x7fff;
              }
              if (iVar2 < -0x8000) {
                *(short *)((long)plVar8 + 2) = -0x8000;
              }
              else if (0x7fff < iVar4) {
                *(short *)((long)plVar8 + 6) = 0x7fff;
              }
              plVar8 = plVar8 + 1;
            }
            plVar9 = plVar9 + 1;
          }
          if (plVar8 != plVar6 + (uVar7 & 0xffffffff)) {
            plVar6 = (long *)param_1[1];
            if (plVar6[1] != 1) {
              FUN_0013c350(param_1);
              return;
            }
            *param_1 = plVar6[2];
            if (*plVar6 != 0) {
              free(plVar6);
            }
            param_1[1] = 0;
          }
        }
      }
    }
    return;
  }
  if ((plVar6 == (long *)0x0) || (uVar7 = plVar6[1] & 0xffffffff, (int)plVar6[1] == 0)) {
    return;
  }
  plVar6 = plVar6 + 2;
  while (uVar5 = (int)uVar7 - 1, uVar7 = (ulong)uVar5, uVar5 != 0xffffffff) {
    *(short *)plVar6 = (short)param_2 + (short)*plVar6;
    *(short *)((long)plVar6 + 2) = (short)param_3 + *(short *)((long)plVar6 + 2);
    *(short *)((long)plVar6 + 4) = (short)param_2 + *(short *)((long)plVar6 + 4);
    *(short *)((long)plVar6 + 6) = (short)param_3 + *(short *)((long)plVar6 + 6);
    plVar6 = plVar6 + 1;
  }
  return;
}

