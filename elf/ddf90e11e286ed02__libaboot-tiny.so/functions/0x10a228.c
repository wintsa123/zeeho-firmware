// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0010a228
// address: 0x10a228
// body: available
// range: 0x10a228-0x10a7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010a228(long param_1,long param_2)

{
  void *__dest;
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = (long *)FUN_001240f8(param_1);
  iVar1 = (int)(param_2 - *plVar2 >> 3) * -0x49249249;
  FUN_00124dfc(param_1 + 0x48);
  FUN_00124b84(0,4,"handle_bulk_completion","handling completion status %d of bulk urb %d/%d",
               *(undefined4 *)(param_2 + 4),iVar1 + 1,*(undefined4 *)((long)plVar2 + 0xc));
  *(int *)(plVar2 + 2) = (int)plVar2[2] + 1;
  if ((int)plVar2[1] != 0) {
    FUN_00124b84(0,4,"handle_bulk_completion","abnormal reap: urb status %d",
                 *(undefined4 *)(param_2 + 4));
    if (0 < *(int *)(param_2 + 0x1c)) {
      __dest = (void *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0x38));
      FUN_00124b84(0,4,"handle_bulk_completion","received %d bytes of surplus data",
                   *(undefined4 *)(param_2 + 0x1c));
      if (*(void **)(param_2 + 0x10) != __dest) {
        FUN_00124b84(0,4,"handle_bulk_completion",
                     "moving surplus data from offset %zu to offset %zu",
                     *(long *)(param_2 + 0x10) - *(long *)(param_1 + 0xb0),
                     (long)__dest - *(long *)(param_1 + 0xb0));
        memmove(__dest,*(void **)(param_2 + 0x10),(long)*(int *)(param_2 + 0x1c));
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x1c);
    }
    if ((int)plVar2[2] == *(int *)((long)plVar2 + 0xc)) {
      FUN_00124b84(0,4,"handle_bulk_completion","abnormal reap: last URB handled, reporting");
      if (((int)plVar2[1] != 3) && (*(int *)((long)plVar2 + 0x14) == 0)) {
        *(undefined4 *)((long)plVar2 + 0x14) = 1;
      }
      goto LAB_0010a788;
    }
    goto LAB_0010a760;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x1c);
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0xffffff87:
  case 0xffffff98:
  case 0xfffffffe:
  case 0:
    if ((int)plVar2[2] != *(int *)((long)plVar2 + 0xc)) {
      if (*(int *)(param_2 + 0x18) <= *(int *)(param_2 + 0x1c)) goto LAB_0010a760;
      FUN_00124b84(0,4,"handle_bulk_completion","short transfer %d/%d --> complete!",
                   *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x18));
      if ((int)plVar2[1] == 0) {
        *(undefined4 *)(plVar2 + 1) = 3;
      }
      break;
    }
    FUN_00124b84(0,4,"handle_bulk_completion","all URBs in transfer reaped --> complete!");
    goto LAB_0010a788;
  default:
    FUN_00124b84(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38),2,
                 "handle_bulk_completion","unrecognised urb status %d",*(undefined4 *)(param_2 + 4))
    ;
    *(undefined4 *)(plVar2 + 1) = 4;
    break;
  case 0xffffff94:
  case 0xffffffed:
    FUN_00124b84(0,4,"handle_bulk_completion","device removed");
    *(undefined4 *)((long)plVar2 + 0x14) = 5;
    break;
  case 0xffffffac:
  case 0xffffffb9:
  case 0xffffffba:
  case 0xffffffc1:
  case 0xffffffc2:
    FUN_00124b84(0,4,"handle_bulk_completion","low-level bus error %d",*(undefined4 *)(param_2 + 4))
    ;
    *(undefined4 *)(plVar2 + 1) = 4;
    break;
  case 0xffffffb5:
    FUN_00124b84(0,4,"handle_bulk_completion","overflow, actual_length=%d",
                 *(undefined4 *)(param_2 + 0x1c));
    if (*(int *)((long)plVar2 + 0x14) == 0) {
      *(undefined4 *)((long)plVar2 + 0x14) = 6;
    }
    goto LAB_0010a788;
  case 0xffffffe0:
    FUN_00124b84(0,4,"handle_bulk_completion","detected endpoint stall");
    if (*(int *)((long)plVar2 + 0x14) == 0) {
      *(undefined4 *)((long)plVar2 + 0x14) = 4;
    }
  }
  if (((int)plVar2[1] == 4) && (*(int *)((long)plVar2 + 0x14) == 0)) {
    *(undefined4 *)((long)plVar2 + 0x14) = 1;
  }
  if ((int)plVar2[2] == *(int *)((long)plVar2 + 0xc)) {
LAB_0010a788:
    free((void *)*plVar2);
    *plVar2 = 0;
    FUN_0012508c(param_1 + 0x48);
    if ((int)plVar2[1] == 2) {
      uVar3 = FUN_001242b8(param_1);
    }
    else {
      uVar3 = FUN_0012435c(param_1,*(undefined4 *)((long)plVar2 + 0x14));
    }
  }
  else {
    FUN_00106f9c(param_1,iVar1 + 1,*(undefined4 *)((long)plVar2 + 0xc));
LAB_0010a760:
    FUN_0012508c(param_1 + 0x48);
    uVar3 = 0;
  }
  return uVar3;
}

