// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: FUN_00129520
// address: 0x129520
// body: available
// range: 0x129520-0x1295eb inclusive
// range: 0x1295f0-0x129617 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129520(undefined8 param_1,long param_2,long param_3)

{
  void *__dest;
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  void *__s1;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  uVar3 = 0;
  _mcount();
  local_8 = 0x41;
  local_7 = 0x54;
  local_6 = 0x42;
  local_5 = 0x4d;
  if (*(ulong *)(param_2 + 0x10) < 0x10) {
    __s1 = *(void **)(param_3 + 0x38);
    if (__s1 == (void *)0x0) {
      uVar3 = 1;
    }
    else {
      bVar1 = *(byte *)(param_3 + 0x36);
      uVar3 = 1;
      if (bVar1 != 0) {
        __dest = (void *)(*(long *)(param_2 + 0x18) + *(ulong *)(param_2 + 0x10) * 0xff);
        iVar2 = memcmp(__s1,&local_8,4);
        if (iVar2 == 0) {
          if (4 < bVar1) {
            memcpy(__dest,(void *)((long)__s1 + 4),(long)(int)(bVar1 - 4));
            *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
          }
        }
        else {
          memcpy(__dest,__s1,(ulong)bVar1);
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
        }
      }
    }
  }
  return uVar3;
}

