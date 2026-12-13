// 功能：功能未能确认；函数体调用了 FUN_004a9438、FUN_004a8748。
// rea decompile_all
// name: FUN_004ae744
// address: 0x4ae744
// body: available
// range: 0x4ae744-0x4ae853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004ae744(undefined8 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  undefined4 local_168;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [312];
  
  uVar3 = FUN_004a9438();
  FUN_004a8748();
  FUN_004a9408(auStack_150);
  local_168 = 0;
  uVar4 = *(undefined8 *)(DAT_00529370 + 0x38);
  iVar1 = FUN_00401e90(auStack_138);
  if (iVar1 == 0) {
    *(undefined1 **)(DAT_00529370 + 0x38) = auStack_138;
    do {
      lVar5 = FUN_004ae704(0);
      if (lVar5 == -1) break;
      uVar6 = 0;
      if (DAT_005292f0 != 0) {
        uVar6 = (uint)(DAT_005292d8 == 0);
      }
      uVar2 = FUN_004aea68(lVar5,(uVar6 | 0xfffffffe) & param_2);
      if (lVar5 != 0) {
        local_168 = uVar2;
      }
      FUN_004a8b08(auStack_150);
    } while (DAT_005292e8 == 0);
  }
  FUN_004a8b08(auStack_150);
  FUN_004a86c4();
  FUN_004a76f8(uVar3);
  *(undefined8 *)(DAT_00529370 + 0x38) = uVar4;
  if (iVar1 != 0) {
    FUN_00419748(uVar4,iVar1);
  }
  return local_168;
}

