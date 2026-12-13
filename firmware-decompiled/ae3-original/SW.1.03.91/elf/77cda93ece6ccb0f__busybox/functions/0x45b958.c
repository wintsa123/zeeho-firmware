// 功能：功能未能确认；函数体调用了 FUN_004646c0。
// rea decompile_all
// name: FUN_0045b958
// address: 0x45b958
// body: available
// range: 0x45b958-0x45b9fb inclusive
// range: 0x45ba00-0x45ba27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0045b958(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 auStack_f0 [128];
  long local_28;
  undefined1 auStack_20 [32];
  
  puVar2 = auStack_f0 + 0x80;
  lVar5 = 0x400;
  do {
    iVar3 = FUN_004646c0(param_1,(long)param_2 + 10,auStack_20,(long)puVar2 + -(lVar5 + 0x10),lVar5,
                         &local_28);
    if (iVar3 == 0) {
      if (local_28 == 0) {
        return 8;
      }
      uVar4 = *param_2;
      *param_4 = 0;
      *(undefined4 *)(param_4 + 1) = uVar4;
      if ((*(byte *)(param_2 + 2) >> 1 & 1) == 0) {
        uVar4 = param_2[1];
      }
      else {
        uVar4 = *param_3;
      }
      uVar1 = *(undefined4 *)(local_28 + 0x10);
      *(undefined4 *)((long)param_4 + 0xc) = uVar4;
      *(undefined4 *)(param_4 + 2) = uVar1;
      return 0;
    }
    puVar2 = puVar2 + -(lVar5 + 0x10);
    lVar5 = lVar5 << 1;
  } while (iVar3 == 0x22);
  return 8;
}

