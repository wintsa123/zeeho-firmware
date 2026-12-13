// 功能：功能未能确认；可见对 pixman_region_copy 的调用。
// rea decompile_all
// name: pixman_region_union
// address: 0x13e3dc
// body: available
// range: 0x13e3dc-0x13e59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e3e8 to 0x108230 pixman_region_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e40c to 0x13c2e0 FUN_0013c2e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong pixman_region_union(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  uint uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  if (param_2 != param_3) {
    puVar5 = *(undefined **)(param_2 + 4);
    if ((puVar5 == (undefined *)0x0) || (*(long *)(puVar5 + 8) != 0)) {
      puVar4 = *(undefined **)(param_3 + 4);
      if (puVar4 != (undefined *)0x0) {
        if (*(long *)(puVar4 + 8) != 0) {
          if (puVar5 != (undefined *)0x0) goto LAB_0013e4dc;
          goto LAB_0013e458;
        }
        if (puVar4 == PTR_DAT_001592c8) goto LAB_0013e40c;
LAB_0013e444:
        if (param_2 == param_1) {
          return 1;
        }
        goto LAB_0013e3e8;
      }
      if (puVar5 == (undefined *)0x0) {
LAB_0013e458:
        if (*param_2 <= *param_3) {
          if (((param_3[2] <= param_2[2]) && (param_2[1] <= param_3[1])) &&
             (param_3[3] <= param_2[3])) goto LAB_0013e444;
          if (puVar4 != (undefined *)0x0) goto LAB_0013e4dc;
          goto LAB_0013e49c;
        }
        if (puVar4 != (undefined *)0x0) goto LAB_0013e4dc;
      }
      else {
LAB_0013e49c:
        if (*param_2 < *param_3) goto LAB_0013e4dc;
      }
      if (((param_3[2] < param_2[2]) || (param_2[1] < param_3[1])) || (param_3[3] < param_2[3])) {
LAB_0013e4dc:
        uVar2 = FUN_0013d0c8();
        uVar3 = (ulong)uVar2;
        if (uVar2 != 0) {
          sVar1 = *param_3;
          if (*param_2 < *param_3) {
            sVar1 = *param_2;
          }
          *param_1 = sVar1;
          sVar1 = param_3[1];
          if (param_2[1] < param_3[1]) {
            sVar1 = param_2[1];
          }
          param_1[1] = sVar1;
          sVar1 = param_3[2];
          if (param_3[2] < param_2[2]) {
            sVar1 = param_2[2];
          }
          param_1[2] = sVar1;
          uVar3 = 1;
          sVar1 = param_3[3];
          if (param_3[3] < param_2[3]) {
            sVar1 = param_2[3];
          }
          param_1[3] = sVar1;
        }
        return uVar3;
      }
    }
    else if (puVar5 == PTR_DAT_001592c8) {
LAB_0013e40c:
      uVar3 = FUN_0013c2e0();
      return uVar3;
    }
    if (param_3 == param_1) {
      return 1;
    }
  }
  param_2 = param_3;
LAB_0013e3e8:
  uVar3 = pixman_region_copy(param_1,param_2);
  return uVar3;
}

