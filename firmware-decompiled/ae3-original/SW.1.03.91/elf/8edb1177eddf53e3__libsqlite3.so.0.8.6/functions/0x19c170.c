// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_0019c170
// address: 0x19c170
// body: available
// range: 0x19c170-0x19c3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019c170(undefined8 param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  uint local_8;
  uint local_4;
  
  if (*(long *)(param_2 + 0x60) == 0) {
    pbVar7 = *(byte **)(param_2 + 0x28);
  }
  else {
    pbVar7 = (byte *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_2 + 0x68));
  }
  if ((pbVar7 == (byte *)0x0) ||
     ((byte *)(*(long *)(param_2 + 0x28) + (long)*(int *)(param_2 + 0x30)) <= pbVar7)) {
    if (*(long **)(param_2 + 0x40) == (long *)0x0) {
      FUN_00165ce4(param_2);
      if (*(long *)(param_2 + 0x20) < *(long *)(param_2 + 0x10)) {
        lVar8 = *(long *)(param_2 + 0x20) + 1;
        *(long *)(param_2 + 0x20) = lVar8;
        uVar4 = FUN_0019b500(param_1,lVar8,param_2 + 0x28,param_2 + 0x30,0);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        pbVar7 = *(byte **)(param_2 + 0x28);
        goto LAB_0019c27c;
      }
    }
    else {
      lVar8 = **(long **)(param_2 + 0x40);
      sqlite3_free(*(undefined8 *)(param_2 + 0x28));
      *(undefined8 *)(param_2 + 0x28) = 0;
      if (lVar8 != 0) {
        piVar1 = *(int **)(lVar8 + 0x10);
        iVar2 = *piVar1;
        *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(lVar8 + 0x18);
        iVar2 = iVar2 + 1;
        *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(lVar8 + 0x20);
        __dest = (void *)sqlite3_malloc(iVar2);
        if (__dest == (void *)0x0) {
          return 7;
        }
        memcpy(__dest,*(void **)(piVar1 + 2),(long)iVar2);
        *(void **)(param_2 + 0x28) = __dest;
        *(int *)(param_2 + 0x30) = iVar2;
        *(long *)(param_2 + 0x40) = *(long *)(param_2 + 0x40) + 8;
        *(void **)(param_2 + 0x60) = __dest;
        *(int *)(param_2 + 0x68) = iVar2;
      }
    }
LAB_0019c238:
    uVar4 = 0;
  }
  else {
LAB_0019c27c:
    uVar4 = FUN_001662d0(param_2,pbVar7,0x14);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if ((char)*pbVar7 < '\0') {
      iVar2 = FUN_00116d8c(pbVar7,&local_8);
    }
    else {
      iVar2 = 1;
      local_8 = (uint)*pbVar7;
    }
    pbVar6 = pbVar7 + iVar2;
    if ((char)pbVar7[iVar2] < '\0') {
      iVar3 = FUN_00116d8c(pbVar6,&local_4);
    }
    else {
      iVar3 = 1;
      local_4 = (uint)pbVar7[iVar2];
    }
    pbVar6 = pbVar6 + iVar3;
    if (((0 < (int)local_4) &&
        ((long)(int)local_4 <=
         (*(long *)(param_2 + 0x28) + (long)*(int *)(param_2 + 0x30)) - (long)pbVar6)) &&
       ((int)local_8 <= *(int *)(param_2 + 0x58))) {
      lVar8 = (long)(int)local_4 + (long)(int)local_8;
      if (*(int *)(param_2 + 0x58) < lVar8) {
        lVar8 = lVar8 * 2;
        lVar5 = sqlite3_realloc64(*(undefined8 *)(param_2 + 0x50),lVar8);
        if (lVar5 == 0) {
          return 7;
        }
        *(long *)(param_2 + 0x50) = lVar5;
        *(int *)(param_2 + 0x58) = (int)lVar8;
      }
      uVar4 = FUN_001662d0(param_2,pbVar6,local_4 + 10);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      memcpy((void *)(*(long *)(param_2 + 0x50) + (long)(int)local_8),pbVar6,(long)(int)local_4);
      *(uint *)(param_2 + 0x48) = local_8 + local_4;
      pbVar7 = pbVar6 + (int)local_4;
      if ((char)pbVar6[(int)local_4] < '\0') {
        iVar2 = FUN_00116d8c(pbVar7,param_2 + 0x68);
      }
      else {
        *(uint *)(param_2 + 0x68) = (uint)pbVar6[(int)local_4];
        iVar2 = 1;
      }
      pbVar7 = pbVar7 + iVar2;
      *(byte **)(param_2 + 0x60) = pbVar7;
      *(undefined8 *)(param_2 + 0x70) = 0;
      if (((long)*(int *)(param_2 + 0x68) <=
           (*(long *)(param_2 + 0x28) + (long)*(int *)(param_2 + 0x30)) - (long)pbVar7) &&
         ((*(int *)(param_2 + 0x34) != 0 || (pbVar7[(long)*(int *)(param_2 + 0x68) + -1] == 0))))
      goto LAB_0019c238;
    }
    uVar4 = 0x10b;
  }
  return uVar4;
}

