// 功能：功能未能确认；函数体调用了 FUN_00429e68。
// rea decompile_all
// name: FUN_0042e584
// address: 0x42e584
// body: available
// range: 0x42e584-0x42e647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042e584(undefined8 param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte bVar5;
  
  piVar4 = &DAT_004f7784;
  do {
    if ((char)piVar4[1] == '\0') {
      return 0;
    }
    if (piVar4[3] != 1) {
      for (bVar5 = *(byte *)((long)piVar4 + 5); bVar5 <= *(byte *)((long)piVar4 + 6);
          bVar5 = bVar5 + *(char *)((long)piVar4 + 7)) {
        if ((((*piVar4 == 2) && (iVar1 = piVar4[2], iVar1 - 1U < 2)) && (bVar5 == param_3)) &&
           (iVar2 = FUN_00429e68(param_1,param_2,bVar5,iVar1), iVar2 == 2)) {
          uVar3 = 0xffffffff;
          if (iVar1 != 2) {
            uVar3 = 1;
          }
          return uVar3;
        }
      }
    }
    piVar4 = piVar4 + 4;
  } while( true );
}

