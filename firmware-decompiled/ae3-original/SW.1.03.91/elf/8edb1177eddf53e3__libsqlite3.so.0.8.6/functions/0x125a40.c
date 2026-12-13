// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00125a40
// address: 0x125a40
// body: available
// range: 0x125a40-0x125b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00125a40(undefined8 *param_1,undefined1 param_2,void *param_3,ulong param_4)

{
  undefined1 *puVar1;
  void *pvVar2;
  ulong __n;
  void *local_10;
  ulong local_8;
  
  local_10 = param_3;
  local_8 = param_4;
  puVar1 = (undefined1 *)FUN_00125068(*param_1,(param_4 & 0xffffffff) + 0x51);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    __n = local_8 & 0xffffffff;
    *(undefined4 *)(puVar1 + 4) = 0x800000;
    *(undefined1 **)(puVar1 + 8) = puVar1 + 0x50;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 0x2c) = 0xffff000000000000;
    puVar1[0x36] = 0;
    *(undefined8 *)(puVar1 + 0x38) = 0;
    *(undefined8 *)(puVar1 + 0x40) = 0;
    *(undefined8 *)(puVar1 + 0x48) = 0;
    pvVar2 = memcpy(puVar1 + 0x50,local_10,__n);
    *(undefined1 *)((long)pvVar2 + __n) = 0;
    if ((char)(&DAT_001aa320)[(int)(uint)**(byte **)(puVar1 + 8)] < '\0') {
      if (**(byte **)(puVar1 + 8) == 0x22) {
        *(uint *)(puVar1 + 4) = *(uint *)(puVar1 + 4) | 0x40;
      }
      FUN_00112f6c();
    }
    *(undefined4 *)(puVar1 + 0x28) = 1;
    if (1 < *(byte *)((long)param_1 + 0x10c)) {
      puVar1 = (undefined1 *)FUN_00125954(param_1,puVar1,&local_10);
    }
  }
  return puVar1;
}

