// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: FUN_00129400
// address: 0x129400
// body: available
// range: 0x129400-0x12951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129400(undefined8 param_1,long param_2,undefined4 *param_3)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  void *__dest;
  void *__s1;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  _mcount();
  uVar1 = *(ulong *)(param_2 + 0x10);
  local_5 = 0x4d;
  local_8 = 0x41;
  local_7 = 0x54;
  uVar4 = 0;
  local_6 = 0x42;
  if (uVar1 < 0x10) {
    if ((*(long *)(param_3 + 0xe) != 0) && (*(char *)((long)param_3 + 0x36) != '\0')) {
      *(ulong *)(param_2 + 0x10) = uVar1 + 1;
      __dest = (void *)(*(long *)(param_2 + 0x18) + uVar1 * 0x134);
      *(undefined1 *)((long)__dest + 0x20) = *(undefined1 *)((long)param_3 + 0x27);
      *(uint *)((long)__dest + 0x24) = (uint)*(byte *)(param_3 + 10);
      *(undefined4 *)((long)__dest + 0x2d) = *param_3;
      *(undefined4 *)((long)__dest + 0x2f) = *(undefined4 *)((long)param_3 + 2);
      if ((*(byte *)((long)param_3 + 0x26) != 0) && ((void *)((long)param_3 + 6) != (void *)0x0)) {
        memcpy(__dest,(void *)((long)param_3 + 6),(ulong)*(byte *)((long)param_3 + 0x26));
      }
      __s1 = *(void **)(param_3 + 0xe);
      if ((__s1 != (void *)0x0) && (bVar2 = *(byte *)((long)param_3 + 0x36), bVar2 != 0)) {
        if ((3 < bVar2) && (iVar3 = memcmp(__s1,&local_8,4), iVar3 == 0)) {
          memcpy((void *)((long)__dest + 0x33),(void *)((long)__s1 + 4),(long)(int)(bVar2 - 4));
          return 1;
        }
        memcpy((void *)((long)__dest + 0x33),__s1,(ulong)bVar2);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

