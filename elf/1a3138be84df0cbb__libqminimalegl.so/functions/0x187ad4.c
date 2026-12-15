// 功能：功能未能确认；函数体调用了 FUN_00188248、FUN_001885a8。
// rea decompile_all
// name: FUN_00187ad4
// address: 0x187ad4
// body: available
// range: 0x187ad4-0x187d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00187ad4(long *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined4 local_4;
  
  local_4 = 0x3093;
  iVar1 = FUN_00188248(param_1,&local_4,0);
  if (-1 < iVar1) {
    FUN_001885a8(param_1,iVar1,2);
  }
  local_4 = 0x3033;
  iVar1 = FUN_00188248(param_1,&local_4,0);
  if (-1 < iVar1) {
    uVar7 = iVar1 + 1;
    puVar3 = (uint *)FUN_001882b0(param_1,uVar7);
    if ((*puVar3 >> 6 & 1) == 0) goto LAB_00187b6c;
    uVar5 = *puVar3 ^ 0x40;
    goto LAB_00187b50;
  }
LAB_00187b6c:
  local_4 = 0x3020;
  iVar1 = FUN_00188248(param_1,&local_4,0);
  if ((iVar1 < 0) || (piVar4 = (int *)FUN_001882b0(param_1,iVar1 + 1), *piVar4 != 0x10)) {
    local_4 = 0x3031;
    iVar1 = FUN_00188248(param_1,&local_4,0);
    if (iVar1 < 0) {
      local_4 = 0x3032;
      iVar1 = FUN_00188248(param_1,&local_4,0);
      if (iVar1 < 0) {
        local_4 = 0x3025;
        iVar1 = FUN_00188248(param_1,&local_4,0);
        if (iVar1 < 0) {
          local_4 = 0x3021;
          iVar1 = FUN_00188248(param_1,&local_4,0);
          if (iVar1 < 0) {
            local_4 = 0x3026;
            iVar1 = FUN_00188248(param_1,&local_4,0);
            if (-1 < iVar1) {
              uVar7 = iVar1 + 1;
              piVar4 = (int *)FUN_001882b0(param_1,uVar7);
              iVar2 = *piVar4;
              goto LAB_00187d1c;
            }
            local_4 = 0x3039;
            iVar1 = FUN_00188248(param_1,&local_4,0);
            if (iVar1 < 0) {
              return 0;
            }
            goto LAB_00187bac;
          }
          FUN_001885a8(param_1,iVar1,2);
          local_4 = 0x303a;
          iVar1 = FUN_00188248(param_1,&local_4,0);
          if (iVar1 < 0) {
            return 1;
          }
          FUN_00187a94(param_1,iVar1,0x3039);
          uVar5 = 1;
          uVar7 = iVar1 + 1;
        }
        else {
          uVar7 = iVar1 + 1;
          piVar4 = (int *)FUN_001882b0(param_1,uVar7);
          iVar2 = *piVar4;
          if (iVar2 < 0x20) {
LAB_00187d1c:
            if (iVar2 < 2) goto LAB_00187bac;
            uVar5 = 1;
          }
          else {
            uVar5 = 0x18;
          }
        }
LAB_00187b50:
        FUN_00187a94(param_1,uVar7,uVar5);
        goto LAB_00187b5c;
      }
    }
    else {
      lVar6 = *param_1;
      uVar7 = iVar1 + 1;
      if ((uVar7 < *(uint *)(lVar6 + 4)) &&
         (iVar2 = *(int *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)(int)uVar7 * 4), 1 < iVar2)) {
        uVar5 = iVar2 >> 1;
        if (0x10 < (int)uVar5) {
          uVar5 = 0x10;
        }
        goto LAB_00187b50;
      }
    }
  }
LAB_00187bac:
  FUN_001885a8(param_1,iVar1,2);
LAB_00187b5c:
  return 1;
}

