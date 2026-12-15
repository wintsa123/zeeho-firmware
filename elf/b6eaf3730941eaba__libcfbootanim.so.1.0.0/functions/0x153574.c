// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00153574
// address: 0x153574
// body: available
// range: 0x153574-0x153793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00153574(long *param_1)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ushort local_10;
  ushort local_e;
  uint local_c;
  uint local_8;
  int local_4;
  
  if ((*(uint *)(param_1 + 2) & 7) != 0) {
    FUN_00152aa8(param_1,*(uint *)(param_1 + 2) & 7);
  }
  local_4 = 0;
  while (0 < (int)param_1[2]) {
    lVar3 = (long)local_4;
    local_4 = local_4 + 1;
    *(char *)((long)&local_10 + lVar3) = (char)param_1[3];
    *(uint *)(param_1 + 3) = *(uint *)(param_1 + 3) >> 8;
    *(int *)(param_1 + 2) = (int)param_1[2] + -8;
  }
  if ((int)param_1[2] < 0) {
    uVar4 = FUN_00148530("zlib corrupt");
  }
  else {
    while (local_4 < 4) {
      uVar1 = FUN_001529c8(param_1);
      lVar3 = (long)local_4;
      local_4 = local_4 + 1;
      *(undefined1 *)((long)&local_10 + lVar3) = uVar1;
    }
    local_8 = (uint)local_10;
    local_c = (uint)local_e;
    if (local_c == (local_8 ^ 0xffff)) {
      if ((ulong)param_1[1] < (ulong)(*param_1 + (long)(int)local_8)) {
        uVar4 = FUN_00148530("read past buffer");
      }
      else if (((ulong)param_1[6] < (ulong)(param_1[4] + (long)(int)local_8)) &&
              (iVar2 = FUN_00152d78(param_1,param_1[4],local_8), iVar2 == 0)) {
        uVar4 = 0;
      }
      else {
        memcpy((void *)param_1[4],(void *)*param_1,(long)(int)local_8);
        *param_1 = *param_1 + (long)(int)local_8;
        param_1[4] = param_1[4] + (long)(int)local_8;
        uVar4 = 1;
      }
    }
    else {
      uVar4 = FUN_00148530("zlib corrupt");
    }
  }
  return uVar4;
}

