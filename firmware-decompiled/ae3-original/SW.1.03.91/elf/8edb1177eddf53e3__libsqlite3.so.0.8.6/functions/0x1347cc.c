// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001347cc
// address: 0x1347cc
// body: available
// range: 0x1347cc-0x134963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001347cc(long *param_1)

{
  byte bVar1;
  int iVar2;
  uint local_c;
  uint local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if ((param_1[2] != 0) && ((int)param_1[4] != 0)) {
    param_1[2] = param_1[2] + 1;
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  if (iVar2 < (int)param_1[1]) {
    if ((int)param_1[4] != 0) {
      bVar1 = *(byte *)(*param_1 + (long)iVar2);
      if ((char)bVar1 < '\0') {
        iVar2 = FUN_00116d8c(*param_1 + (long)iVar2,&local_c);
      }
      else {
        iVar2 = 1;
        local_c = (uint)bVar1;
      }
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + iVar2;
    }
    bVar1 = *(byte *)(*param_1 + (long)*(int *)((long)param_1 + 0xc));
    if ((char)bVar1 < '\0') {
      iVar2 = FUN_00116d8c(*param_1 + (long)*(int *)((long)param_1 + 0xc),&local_8);
    }
    else {
      iVar2 = 1;
      local_8 = (uint)bVar1;
    }
    iVar2 = iVar2 + *(int *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = iVar2;
    if ((iVar2 < (int)local_c) || ((int)param_1[1] - iVar2 < (int)local_8)) {
      return 0x10b;
    }
    FUN_00134768(param_1 + 3,local_c + local_8,&local_4);
    if (local_4 == 0) {
      memcpy((void *)(param_1[3] + (long)(int)local_c),
             (void *)(*param_1 + (long)*(int *)((long)param_1 + 0xc)),(long)(int)local_8);
      *(uint *)(param_1 + 4) = local_c + local_8;
      iVar2 = local_8 + *(int *)((long)param_1 + 0xc);
      *(int *)((long)param_1 + 0xc) = iVar2;
      if (param_1[2] == 0) {
        bVar1 = *(byte *)(*param_1 + (long)iVar2);
        if ((char)bVar1 < '\0') {
          iVar2 = FUN_00116d8c(*param_1 + (long)iVar2,param_1 + 6);
        }
        else {
          iVar2 = 1;
          *(uint *)(param_1 + 6) = (uint)bVar1;
        }
        iVar2 = iVar2 + *(int *)((long)param_1 + 0xc);
        *(int *)((long)param_1 + 0xc) = iVar2;
        if ((int)param_1[1] - iVar2 < (int)param_1[6]) {
          return 0x10b;
        }
        *(int *)((long)param_1 + 0xc) = iVar2 + (int)param_1[6];
        param_1[5] = *param_1 + (long)iVar2;
      }
    }
  }
  else {
    *param_1 = 0;
  }
  return local_4;
}

