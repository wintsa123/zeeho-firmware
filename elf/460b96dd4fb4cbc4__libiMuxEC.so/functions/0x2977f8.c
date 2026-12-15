// 功能：功能未能确认；可见对 bn_sub_words 的调用。
// rea decompile_all
// name: bn_sub_part_words
// address: 0x2977f8
// body: available
// range: 0x2977f8-0x2979d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong bn_sub_part_words(ulong *param_1,ulong *param_2,ulong *param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  
  uVar5 = bn_sub_words(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    uVar6 = -(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2;
    piVar8 = (int *)((long)param_1 + uVar6);
    if (param_5 < 0) {
      piVar7 = (int *)((long)param_3 + uVar6);
      do {
        iVar2 = *piVar7;
        uVar4 = (uint)uVar5;
        *piVar8 = -(uVar4 + iVar2);
        if (iVar2 != 0) {
          uVar4 = 1;
        }
        if (param_5 == -1) {
          return (ulong)uVar4;
        }
        iVar2 = piVar7[1];
        piVar8[1] = -(uVar4 + iVar2);
        if (iVar2 != 0) {
          uVar4 = 1;
        }
        if (param_5 == -2) {
          return (ulong)uVar4;
        }
        iVar2 = piVar7[2];
        piVar8[2] = -(uVar4 + iVar2);
        if (iVar2 != 0) {
          uVar4 = 1;
        }
        if (param_5 == -3) {
          return (ulong)uVar4;
        }
        iVar2 = piVar7[3];
        piVar7 = piVar7 + 4;
        piVar8[3] = -(uVar4 + iVar2);
        if (iVar2 != 0) {
          uVar4 = 1;
        }
        uVar5 = (ulong)uVar4;
        param_5 = param_5 + 4;
        piVar8 = piVar8 + 4;
      } while (param_5 != 0);
    }
    else {
      piVar7 = (int *)((long)param_2 + uVar6);
      if ((int)uVar5 != 0) {
        uVar4 = param_5 - 1;
        iVar2 = param_5 + -4;
        do {
          iVar1 = *piVar7;
          uVar3 = (uint)uVar5;
          *piVar8 = iVar1 - uVar3;
          if (iVar1 != 0) {
            uVar3 = 0;
          }
          if (param_5 == 1) {
            return (ulong)uVar3;
          }
          iVar1 = piVar7[1];
          piVar8[1] = iVar1 - uVar3;
          if (iVar1 != 0) {
            uVar3 = 0;
          }
          if (param_5 == 2) {
            return (ulong)uVar3;
          }
          iVar1 = piVar7[2];
          piVar8[2] = iVar1 - uVar3;
          if (iVar1 != 0) {
            uVar3 = 0;
          }
          uVar5 = (ulong)uVar3;
          if (param_5 == 3) {
            return uVar5;
          }
          iVar1 = piVar7[3];
          param_5 = param_5 + -4;
          piVar8[3] = iVar1 - uVar3;
          if (iVar1 != 0) {
            piVar7 = piVar7 + 4;
            piVar8 = piVar8 + 4;
            if (param_5 == 0) goto LAB_002978d0;
            break;
          }
          if (param_5 == iVar2 - (uVar4 & 0xfffffffc)) {
            return uVar5;
          }
          piVar7 = piVar7 + 4;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
      *piVar8 = *piVar7;
      while (param_5 != 1) {
        piVar8[1] = piVar7[1];
        if (param_5 == 2) {
          return 0;
        }
        piVar8[2] = piVar7[2];
        if (param_5 == 3) break;
        param_5 = param_5 + -4;
        piVar8[3] = piVar7[3];
        if (param_5 == 0) break;
        piVar7 = piVar7 + 4;
        piVar8 = piVar8 + 4;
        *piVar8 = *piVar7;
      }
LAB_002978d0:
      uVar5 = 0;
    }
  }
  return uVar5;
}

