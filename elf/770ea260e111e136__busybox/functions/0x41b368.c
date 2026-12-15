// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041b368
// address: 0x41b368
// body: available
// range: 0x41b368-0x41b427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b368(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 *__dest;
  undefined4 *__src;
  size_t __n;
  undefined4 *__src_00;
  int iVar2;
  undefined1 auStack_50 [72];
  undefined2 local_8;
  
  if (DAT_004be0b8 == (undefined4 *)0x0) {
    FUN_0041aae8();
  }
  local_8 = 0xa0d;
  __src_00 = &DAT_004be0c8;
  do {
    puVar1 = DAT_004be0b8;
    iVar2 = (int)DAT_004be0b8 - (int)__src_00;
    if (iVar2 < 0x48) {
      memcpy(auStack_50,__src_00,(long)iVar2);
      __src = &DAT_004be0c8;
      __dest = auStack_50 + iVar2;
      __n = (size_t)(0x48 - iVar2);
    }
    else {
      __dest = auStack_50;
      __n = 0x48;
      __src = __src_00;
    }
    memcpy(__dest,__src,__n);
    __src_00 = (undefined4 *)((long)__src_00 + 1);
    if (puVar1 == __src_00) {
      __src_00 = &DAT_004be0c8;
    }
    FUN_00408dc0(param_1,auStack_50,0x4a);
  } while( true );
}

