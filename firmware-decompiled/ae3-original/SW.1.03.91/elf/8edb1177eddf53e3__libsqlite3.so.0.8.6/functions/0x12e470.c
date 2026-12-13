// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012e470
// address: 0x12e470
// body: available
// range: 0x12e470-0x12e597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e470(undefined8 *param_1,long param_2,ulong param_3,char *param_4,char *param_5,
                 uint param_6)

{
  void *__src;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined1 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  uVar2 = *param_1;
  __src = (void *)FUN_0012a48c(uVar2,*(undefined8 *)
                                      (param_2 + (-(param_3 >> 0x1f & 1) & 0xffffffe000000000 |
                                                 (param_3 & 0xffffffff) << 5) + 8),0);
  if (__src != (void *)0x0) {
    if ((*param_5 != 'G') && (param_6 != 0)) {
      local_30 = 0;
      local_28 = &LAB_001151c0;
      local_10 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_8 = (ulong)param_6;
      FUN_0011dfcc(&local_30,__src);
    }
    if (*param_4 == 'f') {
      __src = (void *)FUN_0012ac18(param_1,__src,*(undefined8 *)(param_4 + 8));
    }
    *(uint *)((long)__src + 4) = *(uint *)((long)__src + 4) | 0x400000;
    *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x8000;
    FUN_0012d1c4(uVar2,param_4);
    memcpy(param_4,__src,0x50);
    if (((*(uint *)(param_4 + 4) >> 10 & 1) == 0) && (*(long *)(param_4 + 8) != 0)) {
      uVar1 = FUN_00125e54(uVar2);
      *(undefined8 *)(param_4 + 8) = uVar1;
      *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x10000;
    }
    FUN_001269e8(uVar2,__src);
  }
  *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x400000;
  return;
}

