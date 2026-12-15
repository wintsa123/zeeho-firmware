// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001baa1c
// address: 0x1baa1c
// body: available
// range: 0x1baa1c-0x1baadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001baa1c(undefined8 param_1,undefined8 *param_2,uint param_3,int param_4)

{
  undefined8 *__dest;
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 local_48;
  undefined4 local_40;
  uint uStack_3c;
  int local_38;
  int iStack_34;
  undefined4 local_30 [12];
  
  __dest = param_2 + 0xe;
  iVar2 = 1 << (ulong)(param_3 & 0x1f);
  if ((param_2[0xe] == param_2[5]) && (*(int *)(param_2 + 0xf) == *(int *)(param_2 + 6))) {
    iStack_34 = *(int *)(param_2 + 0x17);
    local_48 = *param_2;
    local_40 = 0;
    for (lVar3 = 0; (int)lVar3 < iStack_34; lVar3 = lVar3 + 1) {
      local_30[lVar3] = 0;
    }
    uStack_3c = param_3;
    local_38 = iVar2;
    memcpy(__dest,&local_48,0x44);
  }
  else {
    iVar1 = *(int *)((long)param_2 + (long)(int)param_3 * 4 + 0x88);
    *(uint *)((long)param_2 + 0x7c) = param_3;
    *(int *)(param_2 + 0x10) = iVar2;
    param_4 = param_4 - iVar1;
  }
  FUN_001ba7c4(__dest,param_4);
  FUN_001bd27c(param_1,__dest);
  return param_1;
}

