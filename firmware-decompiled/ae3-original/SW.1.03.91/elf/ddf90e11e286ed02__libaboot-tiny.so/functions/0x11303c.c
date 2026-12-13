// 功能：功能未能确认；函数体调用了 FUN_00124dfc、FUN_00123f64。
// rea decompile_all
// name: FUN_0011303c
// address: 0x11303c
// body: available
// range: 0x11303c-0x1132e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011303c(long param_1,long param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  int local_48;
  int local_1c;
  int *local_18;
  long local_10;
  int local_8;
  uint local_4;
  
  FUN_00124dfc(param_1 + 0x68);
  local_4 = 0;
  local_48 = param_4;
  while ((local_4 < param_3 && (local_48 != 0))) {
    piVar1 = (int *)(param_2 + (ulong)local_4 * 8);
    local_18 = (int *)0x0;
    if (*(short *)((long)piVar1 + 6) != 0) {
      local_48 = local_48 + -1;
      lVar3 = *(long *)(param_1 + 0x60);
      while ((local_10 = lVar3 + -0x38, lVar3 != param_1 + 0x58 &&
             (local_18 = (int *)FUN_00123f64(local_10), *local_18 != *piVar1))) {
        lVar3 = *(long *)(lVar3 + 8);
      }
      if ((local_18 == (int *)0x0) || (*local_18 != *piVar1)) {
        FUN_00124b84(param_1,1,"op_handle_events","cannot find handle for fd %d",*piVar1);
      }
      else if ((*(ushort *)((long)piVar1 + 6) & 8) == 0) {
        local_1c = 0;
        do {
          local_8 = FUN_001177d8(local_10);
          if (local_8 != 0) break;
          local_1c = local_1c + 1;
        } while (local_1c < 0x1a);
        if (((local_8 != 1) && (local_8 != -4)) && (local_8 < 0)) goto LAB_001132cc;
      }
      else {
        FUN_00125104(*(undefined8 *)(*(long *)(lVar3 + 0x10) + 0x38),*local_18);
        local_18[1] = 1;
        FUN_00124e6c(&DAT_00147d30);
        if (*(int *)(*(long *)(lVar3 + 0x10) + 0x7c) != 0) {
          FUN_0010eb38(*(undefined1 *)(*(long *)(lVar3 + 0x10) + 0x48),
                       *(undefined1 *)(*(long *)(lVar3 + 0x10) + 0x4a));
        }
        FUN_00124f14(&DAT_00147d30);
        if ((local_18[3] & 0x10U) != 0) {
          do {
            iVar2 = FUN_001177d8(local_10);
          } while (iVar2 == 0);
        }
        FUN_00124110(local_10);
      }
    }
    local_4 = local_4 + 1;
  }
  local_8 = 0;
LAB_001132cc:
  FUN_0012508c(param_1 + 0x68);
  return local_8;
}

