// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0041119c
// address: 0x41119c
// body: available
// range: 0x41119c-0x41127b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0041119c(long param_1,undefined1 *param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  long lVar7;
  undefined7 local_10;
  undefined4 uStack_9;
  
  local_10 = 0x36353433323130;
  uStack_9 = 0x393837;
  if (param_3 < 0x10) {
    piVar3 = __errno_location();
    *piVar3 = 0x1c;
    param_2 = (undefined1 *)0x0;
  }
  else {
    lVar7 = 0;
    puVar5 = param_2;
    do {
      bVar1 = *(byte *)(param_1 + lVar7);
      uVar6 = (uint)bVar1;
      if (bVar1 >= 100) {
        uVar6 = (uint)bVar1 % 100;
        *puVar5 = *(undefined1 *)((long)&local_10 + (long)(int)(bVar1 / 100));
        puVar5 = puVar5 + 1;
      }
      puVar4 = puVar5;
      if (9 < uVar6 || bVar1 >= 100) {
        uVar2 = uVar6 / 10;
        puVar4 = puVar5 + 1;
        uVar6 = uVar6 % 10;
        *puVar5 = *(undefined1 *)((long)&local_10 + (long)(int)uVar2);
      }
      *puVar4 = *(undefined1 *)((long)&local_10 + (long)(int)uVar6);
      if (lVar7 == 3) {
        puVar5 = puVar4 + 1;
      }
      else {
        puVar4[1] = 0x2e;
        puVar5 = puVar4 + 2;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 4);
    *puVar5 = 0;
  }
  return param_2;
}

