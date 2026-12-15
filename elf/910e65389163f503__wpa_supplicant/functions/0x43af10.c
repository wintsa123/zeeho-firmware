// 功能：功能未能确认；检查条件 param_1[0x71] == 0。
// rea decompile_all
// name: FUN_0043af10
// address: 0x43af10
// body: available
// range: 0x43af10-0x43b02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043af10(long *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  
  if (param_1[0x71] == 0) {
    iVar1 = *(int *)((long)param_1 + 0x37c);
    *(undefined4 *)((long)param_1 + 0x37c) = 0;
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        FUN_004384a0(param_1,"Start previously requested connect with %02x:%02x:%02x:%02x:%02x:%02x"
                     ,(char)param_1[0x70],*(undefined1 *)((long)param_1 + 0x381),
                     *(undefined1 *)((long)param_1 + 0x382),*(undefined1 *)((long)param_1 + 899),
                     *(undefined1 *)((long)param_1 + 900),*(undefined1 *)((long)param_1 + 0x385));
        lVar3 = FUN_004374e0(param_1,param_1 + 0x70);
        if (lVar3 != 0) {
          FUN_00442a80(param_1,lVar3);
          return 1;
        }
        FUN_004384a0(param_1,"Peer not known anymore");
      }
      return 0;
    }
    FUN_004384a0(param_1,"Start previously requested Listen state");
    FUN_0043adbc(param_1,*(uint *)((long)param_1 + 0x2b4) / 1000 + (int)param_1[0x56] * 1000);
  }
  else {
    *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) | 1;
    FUN_004384a0(param_1,"Send pending Action frame at p2p_scan completion");
    puVar2 = (undefined4 *)param_1[0x71];
    (**(code **)(*param_1 + 0x4c8))
              (*(undefined8 *)(*param_1 + 0x4a8),*puVar2,puVar2 + 1,(long)puVar2 + 10,puVar2 + 4,
               puVar2 + 10,*(undefined8 *)(puVar2 + 6),puVar2[8]);
    free((void *)param_1[0x71]);
    param_1[0x71] = 0;
  }
  return 1;
}

