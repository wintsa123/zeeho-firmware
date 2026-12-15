// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_001a8978
// address: 0x1a8978
// body: available
// range: 0x1a8978-0x1a8c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a8978(long param_1,long param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int local_14;
  undefined8 local_10;
  undefined4 *local_8;
  
  iVar9 = 0;
  iVar4 = *(int *)(param_1 + 0x94);
  while (iVar9 < iVar4) {
    iVar3 = (iVar9 + iVar4) / 2;
    iVar8 = iVar3;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14 + 4) < param_3) {
    }
    else {
      while( true ) {
        if (iVar8 <= iVar9) goto LAB_001a89e0;
        iVar3 = (iVar9 + iVar8) / 2;
        iVar4 = iVar8;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14 + 4) < param_3) break;
        iVar8 = iVar3;
      }
    }
    iVar9 = iVar3 + 1;
  }
LAB_001a89e0:
  if (*(int *)(param_1 + 0x94) <= iVar9) {
    return 0;
  }
  piVar7 = (int *)(*(long *)(param_1 + 0xa0) + (long)iVar9 * 0x14);
  if (piVar7[1] != param_3 || iVar9 == -1) {
    return 0;
  }
  lVar13 = *(long *)(param_1 + 0x70);
LAB_001a8a7c:
  do {
    uVar11 = (ulong)*(uint *)(param_2 + 4);
    iVar4 = *piVar7;
    iVar3 = FUN_001a7308(uVar11,param_2 + 8,iVar4);
    if (iVar3 != 0) {
      iVar3 = (param_3 + piVar7[3]) - piVar7[2];
      if (param_3 == iVar3) {
        uVar2 = **(undefined4 **)(*(long *)(lVar13 + 0x28) + (long)iVar4 * 0x10 + 8);
        iVar4 = FUN_001a7308(uVar11 & 0xffffffff,param_2 + 8,uVar2);
        if (iVar4 == 0) break;
      }
      else {
        lVar12 = (long)iVar3;
        lVar5 = *(long *)(param_1 + 0x88);
        lVar10 = *(long *)(lVar5 + lVar12 * 8);
        uVar2 = *(undefined4 *)(*(long *)(lVar13 + 0x18) + (long)iVar4 * 4);
        if (lVar10 == 0) {
          local_10 = 0x100000001;
          local_8 = malloc(4);
          if (local_8 == (undefined4 *)0x0) {
            return 0xc;
          }
          *local_8 = uVar2;
          local_14 = 0;
        }
        else {
          iVar4 = FUN_001a7308(*(undefined4 *)(lVar10 + 0xc),lVar10 + 0x10,uVar2);
          if (iVar4 != 0) goto LAB_001a8b1c;
          local_14 = FUN_001a80e8(&local_10,lVar10 + 8);
          iVar4 = FUN_001a5d80(&local_10,uVar2);
          if ((local_14 == 0 && iVar4 < 0) != (local_14 != 0)) {
            free(local_8);
            if (local_14 == 0) {
              return 0xc;
            }
            return local_14;
          }
          lVar5 = *(long *)(param_1 + 0x88);
        }
        uVar6 = FUN_001a8630(&local_14,lVar13,&local_10);
        *(undefined8 *)(lVar5 + lVar12 * 8) = uVar6;
        free(local_8);
        if ((*(long *)(*(long *)(param_1 + 0x88) + lVar12 * 8) == 0) && (local_14 != 0)) {
          return local_14;
        }
      }
    }
LAB_001a8b1c:
    piVar1 = piVar7 + 4;
    piVar7 = piVar7 + 5;
    if ((char)*piVar1 == '\0') {
      return 0;
    }
  } while( true );
  local_10 = 0x100000001;
  local_8 = malloc(4);
  if (local_8 == (undefined4 *)0x0) {
    local_14 = 0xc;
    local_10 = 0;
  }
  else {
    *local_8 = uVar2;
    local_14 = 0;
  }
  iVar4 = FUN_001a7f68(lVar13,&local_10,param_4,param_5);
  iVar3 = FUN_001a7b38(param_2,&local_10);
  free(local_8);
  if ((iVar4 != 0 || iVar3 != 0) || local_14 != 0) {
    if (local_14 != 0) {
      return local_14;
    }
    if (iVar4 == 0) {
      return iVar3;
    }
    return iVar4;
  }
  piVar7 = (int *)(*(long *)(param_1 + 0xa0) + (long)iVar9 * 0x14);
  goto LAB_001a8a7c;
}

